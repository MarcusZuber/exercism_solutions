#include "prime_factors.h"

namespace prime_factors {

    std::vector<int> of(int n) {
        std::vector<int> factors;
        for (int candidate = 2; n > 1; candidate++) {
            for (; n % candidate == 0; n /= candidate) {
                factors.emplace_back(candidate);
            }
        }
        return factors;
    }

}  // namespace prime_factors
