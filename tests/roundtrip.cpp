import std;
import farnaherry.mwrap.brotli;

namespace bm = farnaherry::mwrap::brotli::macros;

int main() {
    const std::string payload = "hello brotli module! hello brotli module! hello brotli module!";
    std::vector<std::uint8_t> encoded(BrotliEncoderMaxCompressedSize(payload.size()));
    std::size_t encoded_size = encoded.size();
    if (BrotliEncoderCompress(6, bm::BROTLI_DEFAULT_WINDOW, BROTLI_MODE_GENERIC,
                              payload.size(),
                              reinterpret_cast<const std::uint8_t*>(payload.data()),
                              &encoded_size, encoded.data()) != bm::BROTLI_TRUE) {
        return 1;
    }
    std::string decoded(payload.size(), '\0');
    std::size_t decoded_size = decoded.size();
    if (BrotliDecoderDecompress(encoded_size, encoded.data(), &decoded_size,
                                reinterpret_cast<std::uint8_t*>(decoded.data())) !=
        BROTLI_DECODER_RESULT_SUCCESS) {
        return 2;
    }
    return (decoded_size == payload.size() && decoded == payload) ? 0 : 3;
}
