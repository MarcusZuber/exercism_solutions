#include "leap.h"

namespace leap {
    bool is_leap_year(int year){
        bool devidable_by_four = year % 4 == 0;
        bool devidable_by_100 = year % 100 == 0;
        bool devidable_by_400 = year % 400 == 0;
        return devidable_by_400 || (devidable_by_four && !devidable_by_100);
    }
}  // namespace leap
