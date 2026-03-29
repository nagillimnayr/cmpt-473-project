#!/bin/bash

python "../fuzz_cli.py" -dict="../cli.dict" -runs=-1 -workers=8 "../corpus/" 