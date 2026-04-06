#include "parallel_letter_frequency.h"

namespace parallel_letter_frequency {
    std::map<char, int> frequency(const std::vector<std::string_view> &input_strings) {
        std::map<char, int> result;
        std::vector<std::future<std::map<char, int>>> futures;
        futures.reserve(input_strings.size());
        for (const auto &input_string: input_strings) {
            futures.push_back(std::async(std::launch::async, [&input_string] {
                std::map<char, int> result;
                for (const auto &c: input_string) {
                    if (std::isalpha(c))
                        result[static_cast<char>(std::tolower(c))]++;

                }
                return result;
            }));
        }
        for (auto &future: futures) {
            for (const auto &[key, value]: future.get()) {
                result[key] += value;
            }
        }
        return result;
    }
}
