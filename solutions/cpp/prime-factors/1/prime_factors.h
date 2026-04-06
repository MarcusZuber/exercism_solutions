#if !defined(PRIME_FACTORS_H)
#define PRIME_FACTORS_H

#include <vector>

namespace prime_factors {

    /**
     * @brief Returns the prime factors of a given number.
     *
     * @param n The number to factorize.
     * @return std::vector<int> The prime factors of the given number.
     */
    std::vector<int> of(int n);

}  // namespace prime_factors

#endif // PRIME_FACTORS_H