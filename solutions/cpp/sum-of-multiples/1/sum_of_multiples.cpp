#include "sum_of_multiples.h"

namespace sum_of_multiples {

    int to(const std::vector<int> &factors, int limit) {
        {
            int sum = 0;
            for (int i = 1; i < limit; i++) {
                for (int factor : factors) {
                    if (i % factor == 0) {
                        sum += i;
                        break;
                    }
                }
            }
            return sum;
        }
    }
}  // namespace sum_of_multiples
