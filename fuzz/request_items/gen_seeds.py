seed_dir = "corpus"

seeds = [
    "foo=bar",
    "foo=bar baz=123",
    "foo=bar baz=123 buzz=bang",
    "foo=bar baz==buzz",
    "foo:=1",
    "foo:=1 bar=baz",
    "foo:=\"string\"",
    "foo:='{\"a\":1}'",
    "foo==bar",
    "foo==bar baz==123",
    "foo==bar baz=123",
    "foo==bar baz=123 buzz:=bang",
    "X-Test:123",
    "X-Test:123 X-Foo:abc",
    "X-Test:abc X-Foo:123 X-Bar:xyz",
    "X-Test:123 X-Foo:abc foo==bar",
    "X-Test:123 X-Foo:abc foo:=bar",
    "foo=bar X-Test:123 X-Foo:abc",
    "foo=bar X-Test:456 X-Foo:def baz=123",
    "foo==bar X-Test:abc X-Foo:321 baz=123",
    "Authorization:Bearer",
    "file@/etc/passwd",
    "file@nonexistent",
    ":=",
    "==",
    ":",
    "@",
    "foo:==",
    "foo:=bar",
    "foo=:",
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