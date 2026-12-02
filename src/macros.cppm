// farnaherry.mwrap.brotli.macros --- Brotli's header constants, type macros, and
// helper macros in farnaherry::mwrap::brotli::macros.
module;
#include <brotli/types.h>
#include <brotli/decode.h>
#include <brotli/encode.h>
#include <brotli/shared_dictionary.h>

namespace mwrap_brotli_capture {
using type_BROTLI_BOOL = BROTLI_BOOL;
inline constexpr auto value_BROTLI_TRUE = (BROTLI_TRUE);
inline constexpr auto value_BROTLI_FALSE = (BROTLI_FALSE);
inline constexpr auto value_BROTLI_UINT32_MAX = (BROTLI_UINT32_MAX);
inline constexpr auto value_BROTLI_SIZE_MAX = (BROTLI_SIZE_MAX);
inline constexpr auto value_BROTLI_LAST_ERROR_CODE = (BROTLI_LAST_ERROR_CODE);
inline constexpr auto value_BROTLI_MIN_WINDOW_BITS = (BROTLI_MIN_WINDOW_BITS);
inline constexpr auto value_BROTLI_MAX_WINDOW_BITS = (BROTLI_MAX_WINDOW_BITS);
inline constexpr auto value_BROTLI_LARGE_MAX_WINDOW_BITS = (BROTLI_LARGE_MAX_WINDOW_BITS);
inline constexpr auto value_BROTLI_MIN_INPUT_BLOCK_BITS = (BROTLI_MIN_INPUT_BLOCK_BITS);
inline constexpr auto value_BROTLI_MAX_INPUT_BLOCK_BITS = (BROTLI_MAX_INPUT_BLOCK_BITS);
inline constexpr auto value_BROTLI_MIN_QUALITY = (BROTLI_MIN_QUALITY);
inline constexpr auto value_BROTLI_MAX_QUALITY = (BROTLI_MAX_QUALITY);
inline constexpr auto value_BROTLI_DEFAULT_QUALITY = (BROTLI_DEFAULT_QUALITY);
inline constexpr auto value_BROTLI_DEFAULT_WINDOW = (BROTLI_DEFAULT_WINDOW);
inline constexpr auto value_BROTLI_DEFAULT_MODE = (BROTLI_DEFAULT_MODE);
inline constexpr uint64_t call_BROTLI_MAKE_UINT64_T(uint32_t high, uint32_t low) {
    return BROTLI_MAKE_UINT64_T(high, low);
}
}  // namespace mwrap_brotli_capture

#undef BROTLI_BOOL
#undef BROTLI_TRUE
#undef BROTLI_FALSE
#undef BROTLI_UINT32_MAX
#undef BROTLI_SIZE_MAX
#undef BROTLI_LAST_ERROR_CODE
#undef BROTLI_MIN_WINDOW_BITS
#undef BROTLI_MAX_WINDOW_BITS
#undef BROTLI_LARGE_MAX_WINDOW_BITS
#undef BROTLI_MIN_INPUT_BLOCK_BITS
#undef BROTLI_MAX_INPUT_BLOCK_BITS
#undef BROTLI_MIN_QUALITY
#undef BROTLI_MAX_QUALITY
#undef BROTLI_DEFAULT_QUALITY
#undef BROTLI_DEFAULT_WINDOW
#undef BROTLI_DEFAULT_MODE
#undef BROTLI_MAKE_UINT64_T

export module farnaherry.mwrap.brotli.macros;

export namespace farnaherry::mwrap::brotli::macros {
using BROTLI_BOOL = mwrap_brotli_capture::type_BROTLI_BOOL;
inline constexpr auto BROTLI_TRUE = mwrap_brotli_capture::value_BROTLI_TRUE;
inline constexpr auto BROTLI_FALSE = mwrap_brotli_capture::value_BROTLI_FALSE;
inline constexpr auto BROTLI_UINT32_MAX = mwrap_brotli_capture::value_BROTLI_UINT32_MAX;
inline constexpr auto BROTLI_SIZE_MAX = mwrap_brotli_capture::value_BROTLI_SIZE_MAX;
inline constexpr auto BROTLI_LAST_ERROR_CODE = mwrap_brotli_capture::value_BROTLI_LAST_ERROR_CODE;
inline constexpr auto BROTLI_MIN_WINDOW_BITS = mwrap_brotli_capture::value_BROTLI_MIN_WINDOW_BITS;
inline constexpr auto BROTLI_MAX_WINDOW_BITS = mwrap_brotli_capture::value_BROTLI_MAX_WINDOW_BITS;
inline constexpr auto BROTLI_LARGE_MAX_WINDOW_BITS = mwrap_brotli_capture::value_BROTLI_LARGE_MAX_WINDOW_BITS;
inline constexpr auto BROTLI_MIN_INPUT_BLOCK_BITS = mwrap_brotli_capture::value_BROTLI_MIN_INPUT_BLOCK_BITS;
inline constexpr auto BROTLI_MAX_INPUT_BLOCK_BITS = mwrap_brotli_capture::value_BROTLI_MAX_INPUT_BLOCK_BITS;
inline constexpr auto BROTLI_MIN_QUALITY = mwrap_brotli_capture::value_BROTLI_MIN_QUALITY;
inline constexpr auto BROTLI_MAX_QUALITY = mwrap_brotli_capture::value_BROTLI_MAX_QUALITY;
inline constexpr auto BROTLI_DEFAULT_QUALITY = mwrap_brotli_capture::value_BROTLI_DEFAULT_QUALITY;
inline constexpr auto BROTLI_DEFAULT_WINDOW = mwrap_brotli_capture::value_BROTLI_DEFAULT_WINDOW;
inline constexpr auto BROTLI_DEFAULT_MODE = mwrap_brotli_capture::value_BROTLI_DEFAULT_MODE;
inline constexpr uint64_t BROTLI_MAKE_UINT64_T(uint32_t high, uint32_t low) {
    return mwrap_brotli_capture::call_BROTLI_MAKE_UINT64_T(high, low);
}
}  // namespace farnaherry::mwrap::brotli::macros
