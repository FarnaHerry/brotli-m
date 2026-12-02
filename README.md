# brotli-m

> Brotli 1.2.1 encoder, decoder, and shared dictionary API through C++23 modules.

**English** · [简体中文](README.zh.md) · [Upstream](https://github.com/google/brotli) · [Releases](https://github.com/FarnaHerry/brotli-m/releases) · [mcpp](https://github.com/mcpp-community/mcpp) · [Index](https://github.com/mcpplibs/mcpp-index)

[![C++23](https://img.shields.io/badge/C%2B%2B-23-blue.svg)](https://en.cppreference.com/w/cpp/23)
[![License](https://img.shields.io/badge/license-Apache--2.0-blue.svg)](LICENSE)
[![mcpp-community](https://img.shields.io/badge/mcpp--community-mwrap-blue)](https://github.com/mcpp-community)

The upstream C API is preserved unchanged over `compat.brotli` 1.2.1, compiled in-graph as a portable static library across Linux (glibc/musl), macOS, Windows, Android, and iOS.

## Modules

- `import farnaherry.mwrap.brotli;`: encoder, decoder, shared dictionary API, and re-exported macros
- `import farnaherry.mwrap.brotli.macros;`: `BROTLI_TRUE`, `BROTLI_DEFAULT_QUALITY`, `BROTLI_DEFAULT_WINDOW`, `BROTLI_MAKE_UINT64_T` … in `farnaherry::mwrap::brotli::macros`

> More Modules API -> [Usage and API](docs/usage.md)

## Getting started

```sh
mcpp new brotli-demo --template farnaherry.mwrap.brotli@1.2.1
cd brotli-demo
mcpp run
```

```toml
[dependencies]
farnaherry.mwrap.brotli = "1.2.1"
```

When mixing `#include <mwrap/brotli/macros.hpp>` with `import farnaherry.mwrap.brotli;`, place all `#include` directives before the first `import`.

## License

[Apache-2.0](LICENSE) for the wrapper, by mcpp-community ([NOTICE](NOTICE)). Brotli remains under the MIT License ([upstream/brotli/LICENSE](upstream/brotli/LICENSE), [README](upstream/brotli/README.md)).
