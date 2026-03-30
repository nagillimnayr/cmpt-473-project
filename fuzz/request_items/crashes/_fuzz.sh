#!/bin/bash

python "../fuzz_request_items.py" -dict="../request_items.dict" -runs=-1 -workers=8 "../corpus/" 