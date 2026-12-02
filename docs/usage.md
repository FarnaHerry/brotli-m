# Usage and API

`import farnaherry.mwrap.brotli;` exports the complete Brotli 1.2.1 C API (`encode.h`, `decode.h`, `shared_dictionary.h`, `types.h`) in the global namespace and re-exports `farnaherry.mwrap.brotli.macros`.

When mixing `#include <brotli/...>` or `#include <mwrap/brotli/macros.hpp>` with `import farnaherry.mwrap.brotli;` in the same translation unit, place all `#include` directives before the first `import`.
