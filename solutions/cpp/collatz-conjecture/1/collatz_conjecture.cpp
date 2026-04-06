#include "collatz_conjecture.h"

namespace collatz_conjecture {

    int steps(int n) {

        int steps = 0;
        while (n != 1) {
            if (n % 2 == 0) {
                n /= 2;
            } else {
                n = 3 * n + 1;
            }
            steps++;
        }
        return steps;
    }
}  // namespace collatz_conjecture
