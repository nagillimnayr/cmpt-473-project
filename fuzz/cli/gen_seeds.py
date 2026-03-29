seed_dir = "corpus"

seeds = [
    "GET http://example.com",
    "POST http://example.com",
    "PUT http://example.com",
    "DELETE http://example.com",
    "PATCH http://example.com",
    "HEAD http://example.com",
    "GET http://example.com X-Test:123",
    "POST http://example.com foo:=123",
    "GET https://api.example.com Accept:application/json User-Agent:test",
    "GET http://example.com X-Empty: X-Colon::value",
    "GET http://example.com foo==bar baz==123",
    "POST http://example.com foo=bar count=10",
    "POST http://example.com foo:='{\"a\":1,\"b\":[1,2,3]}'",
    "PUT http://example.com foo:='{\"a\":1,\"b\":[1,2,3]}'",
    "POST https://api.example.com foo=bar X-Test:1 q==search debug:=true",
    "GET http://example.com -a user:pass",
    "POST http://example.com file@/etc/hosts",

    # Binary-ish / weird tokens
    "GET http:// : == ::: === foo:=bar foo:==baz",

    # Incomplete / Malformed inputs
    "GET",
    "http://example.com foo:",
    "POST http://example.com foo:='{\"unterminated\":'",
    
    # CLI flags
    "GET http://example.com --json --verbose --timeout=0.1",

    # Chunked / tricky spacing
    "POST   http://example.com    foo=bar    X-Test:1",
]

if __name__ == "__main__":
    import os
    import pathlib

    os.makedirs(seed_dir, exist_ok=True)

    for i, seed in enumerate(seeds):
        if not seed.strip():
            continue  # skip empty seeds
        path = pathlib.Path(seed_dir) / f"_seed_{i:03}.txt"
        with open(path, "w") as f:
            f.write(seed)