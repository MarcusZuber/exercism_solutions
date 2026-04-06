#include "difference_of_squares.h"
#include <cmath>

namespace difference_of_squares {
    unsigned long sum_of_squares(int n){
        return round(pow(n, 3) / 3.f + pow(n, 2) / 2.f + n / 6.f);
    }
    unsigned long square_of_sum(int n){
         return (n * (n + 1) / 2) * (n * (n + 1) / 2);
    }
    unsigned long difference(int n){
        return square_of_sum(n) - sum_of_squares(n);
    }

}  // namespace difference_of_squares
