import subprocess
import pytest
import json
from tests.rfc_9110.endpoints import URLS

"""
RFC 9110: 7.2 HOST and :authority
"""


"""
The target URI's authority information is critical for handling a request. A user agent MUST generate a Host header 
field in a request unless it sends that information as an ":authority" pseudo-header field. 
"""
@pytest.mark.section_7_2
@pytest.mark.parametrize("url", URLS)
def test_host_field_get_method(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "GET", f"{url}/get"], 
        capture_output=True, text=True
    )

    u = url.replace("https://", "")

    assert f"Host: {u}" in result.stdout

@pytest.mark.section_7_2
@pytest.mark.parametrize("url", URLS)
def test_host_field_head_method(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "HEAD", f"{url}/get"], 
        capture_output=True, text=True
    )

    u = url.replace("https://", "")

    assert f"Host: {u}" in result.stdout

@pytest.mark.section_7_2
@pytest.mark.parametrize("url", URLS)
def test_host_field_post_method(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "POST", f"{url}/post" , "id=001"], 
        capture_output=True, text=True
    )

    u = url.replace("https://", "")

    assert f"Host: {u}" in result.stdout

@pytest.mark.section_7_2
@pytest.mark.parametrize("url", URLS)
def test_host_field_put_method(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "put", f"{url}/post" , "id=001"], 
        capture_output=True, text=True
    )

    u = url.replace("https://", "")

    assert f"Host: {u}" in result.stdout

@pytest.mark.section_7_2
@pytest.mark.parametrize("url", URLS)
def test_host_field_delete_method(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "DELETE", f"{url}/delete" , "id=001"], 
        capture_output=True, text=True
    )

    u = url.replace("https://", "")

    assert f"Host: {u}" in result.stdout

@pytest.mark.section_7_2
def test_invalid_host_field():
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "HEAD", "https://invalid.com"], 
        capture_output=True, text=True
    )

    assert result.stderr

@pytest.mark.section_7_2
def test_host_port():
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--offline", "HEAD", "https://test.com:8080"], 
        capture_output=True, text=True
    )

    assert "Host: test.com:8080" in result.stdout

"""
A user agent that sends Host SHOULD send it as the first field in the header section of a request.
"""
@pytest.mark.section_7_2
@pytest.mark.parametrize("url", URLS)
def test_host_is_first_header(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "HEAD", f"{url}"], 
        capture_output=True, text=True
    )

    lines = results.stdout.splitlines()
    first_field = lines[1]


    assert first_field.startswith("Host:")
