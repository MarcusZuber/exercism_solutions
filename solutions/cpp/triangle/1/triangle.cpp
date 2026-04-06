#include "triangle.h"
#include <stdexcept>

namespace triangle {
    flavor kind(float a, float b, float c){
        if (a<=0 || b <= 0 || c<=0)
            throw std::domain_error("All sides must be  positive.");
        if (a + b < c || b + c < a || a + c < b)
            throw std::domain_error("Not a triangle.");
        
        if (a==b && b==c)
            return flavor::equilateral;
        if (a==b || a==c || b==c)
            return flavor::isosceles;
        return flavor::scalene;
    }

}  // namespace triangle
