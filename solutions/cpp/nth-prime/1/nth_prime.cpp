#include <stdexcept>
#include "nth_prime.h"

namespace nth_prime {

    int nth(int n) {
        if (n < 1) {
            throw std::domain_error("n must be greater than 0");
        }
        int count = 0;
        int num = 1;
        while (count < n) {
            num++;
            bool is_prime = true;
            for (int i = 2; i <= num / 2; i++) {
                if (num % i == 0) {
                    is_prime = false;
                    break;
                }
            }
            if (is_prime) {
                count++;
            }
        }
        return num;
    }
}  // namespace nth_prime
