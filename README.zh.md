# brotli-m

> 通过 C++23 模块提供 Brotli 1.2.1 编码、解码与共享字典 API。

[English](README.md) · **简体中文** · [Upstream](https://github.com/google/brotli) · [Releases](https://github.com/FarnaHerry/brotli-m/releases) · [mcpp](https://github.com/mcpp-community/mcpp) · [Index](https://github.com/mcpplibs/mcpp-index)

[![C++23](https://img.shields.io/badge/C%2B%2B-23-blue.svg)](https://en.cppreference.com/w/cpp/23)
[![License](https://img.shields.io/badge/license-Apache--2.0-blue.svg)](LICENSE)
[![mcpp-community](https://img.shields.io/badge/mcpp--community-mwrap-blue)](https://github.com/mcpp-community)

原样保留上游 C API，底层依赖 `compat.brotli` 1.2.1 图内源码静态构建，支持 Linux（glibc/musl）、macOS、Windows、Android 与 iOS 跨平台编译。

## Modules

- `import farnaherry.mwrap.brotli;`：编码器、解码器、共享字典 API 及重导出的宏映射
- `import farnaherry.mwrap.brotli.macros;`：`BROTLI_TRUE`、`BROTLI_DEFAULT_QUALITY`、`BROTLI_DEFAULT_WINDOW`、`BROTLI_MAKE_UINT64_T` 等（位于 `farnaherry::mwrap::brotli::macros`）

> More Modules API -> [模块与 API](docs/usage.md)

## 快速开始

```sh
mcpp new brotli-demo --template farnaherry.mwrap.brotli@1.2.1
cd brotli-demo
mcpp run
```

```toml
[dependencies]
farnaherry.mwrap.brotli = "1.2.1"
```

同一翻译单元同时 `#include <mwrap/brotli/macros.hpp>` 与 `import farnaherry.mwrap.brotli;` 时，须将所有 `#include` 置于首个 `import` 之前。

## 许可

封装层采用 [Apache-2.0](LICENSE)（归属 mcpp-community，见 [NOTICE](NOTICE)）。Brotli 上游保留 MIT 许可（[upstream/brotli/LICENSE](upstream/brotli/LICENSE)、[README](upstream/brotli/README.md)）。
