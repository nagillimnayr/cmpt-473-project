import re

import atheris
import sys
import responses
import requests

with atheris.instrument_imports():
    from httpie.core import main as httpie_main


class DummyResponse:
    status_code = 200
    headers = {}
    text = "OK"

def dummy_request(*args, **kwargs):
    return DummyResponse()

requests.sessions.Session.request = dummy_request

def get_input(data: bytes) -> str:
    """Create an input of the right type from the data"""
    fdp = atheris.FuzzedDataProvider(data)
    max_len = 4096
    # get a "normal" Unicode string
    return fdp.ConsumeUnicodeNoSurrogates(max_len)

@responses.activate
def TestOneInput(data: bytes):
    try:
        # Turn fuzz input into argv-style tokens
        text = get_input(data)
        # Prevent auth prompts.
        text = re.sub(r'((\-a|\-\-auth)[^\S\n\r]+[^\s:]+)(?!:)(?=(\s|$))', r'\1:', text)
        tokens = text.replace("\n", " ").split(" ")

        method = tokens[0] if tokens else "GET"

        # Mock requests to prevent real network calls
        regex = re.compile('.*')
        responses.add(method.upper(), regex, status=200)
        responses.get(regex, status=200)
        responses.post(regex, status=200)
        responses.put(regex, status=200)
        responses.patch(regex, status=200)
        responses.delete(regex, status=200)
        responses.options(regex, status=200)
        responses.head(regex, status=200)

        # Split into pseudo-arguments
        args = ["http"] 
        for token in tokens[:16]:  # limit explosion
            if token:
                args.append(token)

        # Prevent real exits
        try:
            httpie_main(args=args)
        except SystemExit:
            pass

    except Exception:
        # Let Atheris catch crashes
        raise

def main():

    atheris.Setup(sys.argv, TestOneInput)
    atheris.Fuzz()

if __name__ == "__main__":
    main()