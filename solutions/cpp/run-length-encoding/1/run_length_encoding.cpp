#include "run_length_encoding.h"

namespace run_length_encoding {

    std::string encode(const std::string &input) {
        std::string result;
        for (size_t i = 0; i < input.size(); i++) {
            size_t count = 1;
            while (i + 1 < input.size() && input[i] == input[i + 1]) {
                count++;
                i++;
            }
            if (count > 1) {
                result += std::to_string(count);
            }
            result += input[i];
        }
        return result;
    }

    std::string decode(const std::string &input) {
        std::string result;
        for (size_t i = 0; i < input.size(); i++) {
            size_t count = 0;
            while (i < input.size() && isdigit(input[i])) {
                count = count * 10 + input[i] - '0';
                i++;
            }
            if (count == 0) {
                count = 1;
            }
            result.append(count, input[i]);
        }
        return result;
    }
}  // namespace run_length_encoding
