#include "raindrops.h"

namespace raindrops {
    std::string convert(int number){
        
        if(number % 3 and number % 5 and number % 7)
            return std::to_string(number);

        std::string answer{};
        if (number % 3 == 0)
            answer += "Pling";
        if (number % 5 == 0)
            answer += "Plang";
        if (number % 7 == 0)
            answer += "Plong";
        return answer;
    }


}  // namespace raindrops
