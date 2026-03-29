import atheris
import sys

with atheris.instrument_imports():
    from httpie.core import main as httpie_main
    import requests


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


def TestOneInput(data: bytes):
    try:
        # Turn fuzz input into argv-style tokens
        text = get_input(data)
        tokens = text.replace("\n", " ").split(" ")

        # Split into pseudo-arguments
        args = ["http"] 

        for token in tokens[:8]:  # limit explosion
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