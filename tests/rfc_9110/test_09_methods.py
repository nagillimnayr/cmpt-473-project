import subprocess
import pytest
import json
import time
from tests.rfc_9110.endpoints import URLS


"""
RFC 9110: 9.3.1 - GET
"""

"""
GET method requests transfer of a current selected representation for the target resource
"""
@pytest.mark.section_9_3_1
@pytest.mark.parametrize("url", URLS)
def test_get(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "GET", f"{url}/get"], capture_output=True, text=True
    )
    print(result.stdout)
    assert "GET /get HTTP/1.1" in result.stdout

@pytest.mark.section_9_3_1
@pytest.mark.parametrize("url", URLS)
def test_get_with_uri_parameter(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "GET", f"{url}/get", "id==001"], capture_output=True, text=True
    )

    assert "GET /get?id=001 HTTP/1.1" in result.stdout


"""
A client can alter the semantics of GET to be a "range request", requesting transfer of only some 
part(s) of the selected representation, by sending a Range header field in the request (Section 14.2).
"""
@pytest.mark.section_9_3_1
@pytest.mark.parametrize("url", URLS)
def test_get_range_request(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "GET", f"{url}/get", "Range:bytes=0-99"], 
        capture_output=True, text=True
    )

    assert "Range: bytes=0-99" in result.stdout


"""
A client SHOULD NOT generate content in a GET request unless it is made directly to an origin server 
that has previously indicated, in or out of band, that such a request has a purpose and will be 
adequately supported
"""
@pytest.mark.section_9_2_1
@pytest.mark.section_9_3_1
@pytest.mark.parametrize("url", URLS)
def test_get_should_not_send_body(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "GET", f"{url}/get", "id=001"], 
        capture_output=True, text=True
    )

    assert "Content-Length: 0" in result.stdout

"""
Produces deterministic output
"""
@pytest.mark.section_9_2_2
@pytest.mark.section_9_3_1
@pytest.mark.parametrize("url", URLS)
def test_get_idempotent(url):
    result1 = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=HB", "GET", f"{url}/get"], 
        capture_output=True, text=True
    )

    result2 = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=HB", "GET", f"{url}/get"], 
        capture_output=True, text=True
    )
    assert result1.stdout == result2.stdout

"""
RFC 9110: 9.3.2 - HEAD
"""

"""
The HEAD method is identical to GET except that the server MUST NOT send content in the response
"""
@pytest.mark.section_9_3_2
@pytest.mark.parametrize("url", URLS)
def test_head_no_response_body(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=b", "HEAD", f"{url}/get"], 
        capture_output=True, text=True
    )
    assert result.stdout.strip() == ""

@pytest.mark.section_9_3_2
@pytest.mark.parametrize("url", URLS)
def test_head_no_response_body_with_uri_parameter(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=b", "HEAD", f"{url}/get", "id==001"], 
        capture_output=True, text=True
    )
    assert result.stdout.strip() == ""

"""
The server SHOULD send the same header fields in response to a HEAD request as it would have sent if the request method had been GET
"""
@pytest.mark.section_9_3_2
@pytest.mark.parametrize("url", URLS)
def test_head_header_consistency(url):
    get_result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=h", "GET", f"{url}/get", "| grep -v \"Date\""], 
        capture_output=True, text=True
    )
    head_result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=h", "HEAD", f"{url}/get" , "| grep -v \"Date\""], 
        capture_output=True, text=True
    )
    assert get_result.stdout == head_result.stdout

@pytest.mark.section_9_3_2
@pytest.mark.parametrize("url", URLS)
def test_head_header_consistency_with_uri_parameters(url):
    get_result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=h", "GET", f"{url}/get", "id==001", "| grep -v \"Date\""], 
        capture_output=True, text=True
    )
    head_result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "HEAD", "--print=h", f"{url}/get", "id==001", "| grep -v \"Date\""], 
        capture_output=True, text=True
    )
    assert get_result.stdout == head_result.stdout

"""
Produces deterministic output
"""
@pytest.mark.section_9_2_2
@pytest.mark.section_9_3_2
@pytest.mark.parametrize("url", URLS)
def test_head_idempotent(url):
    result1 = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=HB", "HEAD", f"{url}/get"], 
        capture_output=True, text=True
    )

    result2 = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=HB", "HEAD", f"{url}/get"], 
        capture_output=True, text=True
    )
    assert result1.stdout == result2.stdout

"""
RFC 9110: 9.3.3 - POST
"""

"""
The POST method requests that the target resource process the representation enclosed in the request according 
to the resource's own specific semantics (MUST)
"""
@pytest.mark.section_9_3_3
@pytest.mark.parametrize("url", URLS)
def test_post_json(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=HB", "POST", f"{url}/post", "id=001"], 
        capture_output=True, text=True
    )

    assert "POST /post HTTP/1.1" in result.stdout
    assert "{\"id\": \"001\"}" in result.stdout
    assert "Content-Type: application/json" in result.stdout

@pytest.mark.section_9_3_3
@pytest.mark.parametrize("url", URLS)
def test_post_form(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=HB", "-f", "POST", f"{url}/post", "id=001"], 
        capture_output=True, text=True
    )

    assert "POST /post HTTP/1.1" in result.stdout
    assert "id=001" in result.stdout
    assert "Content-Type: application/x-www-form-urlencoded" in result.stdout

@pytest.mark.section_9_3_3
@pytest.mark.parametrize("url", URLS)
def test_post_empty_body(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "POST", f"{url}/post"], 
        capture_output=True, text=True
    )

    assert "POST /post HTTP/1.1" in result.stdout
    assert "Content-Length: 0" in result.stdout


"""
A client SHOULD NOT automatically retry a request with a non-idempotent method unless it has 
some means to know that the request semantics are actually idempotent, regardless of the 
method, or some means to detect that the original request was never applied.
"""
@pytest.mark.section_9_2_2
def test_post_non_idempotent_no_retry():
    start_time = time.time()
    
    subprocess.run(
        ["http", "--timeout=2", "POST", "http://10.255.255.1"],
        capture_output=True, text=True
    )
    
    duration = time.time() - start_time
    
    assert duration < 4

"""
RFC 9110: 9.3.4 - PUT
"""

"""
The PUT method requests that the state of the target resource be created or replaced with the state defined by 
the representation enclosed in the request message content.  (MUST)
"""
@pytest.mark.section_9_3_4
@pytest.mark.parametrize("url", URLS)
def test_put_json(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=HB", "PUT", f"{url}/put", "id=001"], 
        capture_output=True, text=True
    )

    assert "PUT /put HTTP/1.1" in result.stdout
    assert "{\"id\": \"001\"}" in result.stdout
    assert "Content-Type: application/json" in result.stdout

@pytest.mark.section_9_3_4
@pytest.mark.parametrize("url", URLS)
def test_put_form(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=HB", "-f", "PUT", f"{url}/put", "id=001"], 
        capture_output=True, text=True
    )

    assert "PUT /put HTTP/1.1" in result.stdout
    assert "id=001" in result.stdout
    assert "Content-Type: application/x-www-form-urlencoded" in result.stdout

@pytest.mark.section_9_3_4
@pytest.mark.parametrize("url", URLS)
def test_put_empty_body(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "PUT", f"{url}/put"], 
        capture_output=True, text=True
    )

    assert "PUT /put HTTP/1.1" in result.stdout
    assert "Content-Length: 0" in result.stdout

"""
A service that selects a proper URI on behalf of the client, after receiving a state-changing request, SHOULD be 
implemented using the POST method rather than PUT
"""
@pytest.mark.section_9_3_4
@pytest.mark.parametrize("url", URLS)
def test_put_target_uri(url):
    # We provide proper URI to show the client knows the target resource it wants to replace.
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "PUT", f"{url}/put/123", "status=active"], 
        capture_output=True, text=True
    )
    
    assert "PUT /put/123 HTTP/1.1" in result.stdout

"""
Produces deterministic output
"""
@pytest.mark.section_9_2_2
@pytest.mark.section_9_3_4
@pytest.mark.parametrize("url", URLS)
def test_put_idempotent(url):
    result1 = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=HB", "PUT", f"{url}/put"], 
        capture_output=True, text=True
    )

    result2 = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=HB", "PUT", f"{url}/put"], 
        capture_output=True, text=True
    )
    assert result1.stdout == result2.stdout


"""
RFC 9110: 9.3.5 - DELETE
"""

"""
The DELETE method requests that the origin server remove the association between the target resource and its current functionality. (MUST)
"""
@pytest.mark.section_9_3_5
@pytest.mark.parametrize("url", URLS)
def test_delete(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "DELETE", f"{url}/delete"], 
        capture_output=True, text=True
    )
    assert "DELETE /delete HTTP/1.1" in result.stdout

@pytest.mark.section_9_3_5
@pytest.mark.parametrize("url", URLS)
def test_delete_specific_resource(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "DELETE", f"{url}/delete/001"], 
        capture_output=True, text=True
    )
    # Ensuring the client correctly maps the ID to the URI
    assert f"DELETE /delete/001 HTTP/1.1" in result.stdout

"""
A client SHOULD NOT generate content in a DELETE request unless it is made directly to an origin server that has previously indicated, 
in or out of band, that such a request has a purpose and will be adequately supported.
"""
@pytest.mark.section_9_3_5
@pytest.mark.parametrize("url", URLS)
def test_delete_should_not_send_body(url):
    result = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=H", "DELETE", f"{url}/delete", "id=001"], 
        capture_output=True, text=True
    )
    assert "Content-Length: 0" in result.stdout

"""
Produces deterministic output
"""
@pytest.mark.section_9_2_2
@pytest.mark.section_9_3_5
@pytest.mark.parametrize("url", URLS)
def test_delete_idempotent(url):
    result1 = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=HB", "DELETE", f"{url}/delete"], 
        capture_output=True, text=True
    )

    result2 = subprocess.run(
        ["http", "--pretty=none", "--ignore-stdin", "--print=HB", "DELETE", f"{url}/delete"], 
        capture_output=True, text=True
    )
    assert result1.stdout == result2.stdout










