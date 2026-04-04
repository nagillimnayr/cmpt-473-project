import subprocess
import pytest
import json


"""
RFC 9110: 8.3 - Content-Type
"""

"""
A sender that generates a message containing content SHOULD generate a Content-Type 
header field in that message unless the intended media type of the enclosed representation is unknown to the sender.
"""
