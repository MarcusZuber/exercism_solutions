#include "armstrong_numbers.h"
#include <cmath>
#include <string>

namespace armstrong_numbers {
    bool is_armstrong_number(int number){
        int num_digits = std::to_string(number).length();
        int sum = 0;
        int processed_number = number;
        while(processed_number)
        {
            sum += pow(processed_number % 10, num_digits);
            processed_number /= 10;
        }
        return sum == number;
    }
}  // namespace armstrong_numbers
