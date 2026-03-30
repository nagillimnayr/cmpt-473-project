import atheris
import sys


with atheris.instrument_imports():
    from httpie.cli.requestitems import RequestItems
    from httpie.cli import constants
    from build.lib.httpie.cli.argtypes import KeyValueArgType


def get_input(data: bytes) -> str:
    """Create an input of the right type from the data"""
    fdp = atheris.FuzzedDataProvider(data)
    max_len = 4096
    # get a "normal" Unicode string
    return fdp.ConsumeUnicodeNoSurrogates(max_len)


def TestOneInput(data: bytes):
    try:
        text = get_input(data)

        # Split into candidate request items
        # (HTTPie expects a list like ["foo=bar", "X:1"])
        items = text.replace("\n", " ").split(" ")

        # Limit size to avoid pathological slowdown
        items = [i for i in items if i][:16]
        
        try:
            key_value_arg = KeyValueArgType(*constants.SEPARATOR_GROUP_ALL_ITEMS)
            args = [key_value_arg(item) for item in items]
            request_items = RequestItems.from_args(args)
            print("Items:", items)
            print("Args:", args)

            # Force execution of lazy parsing logic.
            print("Headers:", request_items.headers)
            print("Query Params:", request_items.params)
            print("Data:", request_items.data)
            print("Files:", request_items.files)
            print("Multipart Data:", request_items.multipart_data)
            print("Request Type:", request_items.request_type)
            print("Is JSON:", request_items.is_json)
        except SystemExit:
            pass

    except Exception:
        raise  # let Atheris catch crashes

def main():
    atheris.Setup(sys.argv, TestOneInput)
    atheris.Fuzz()

if __name__ == "__main__":
    main()