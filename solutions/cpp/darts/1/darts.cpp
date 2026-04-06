#include <cmath>
#include "darts.h"

namespace darts {

    int score(double x, double y) {
        double distance = sqrt(x * x + y * y);
        if (distance > 10.)
            return 0;
        if (distance > 5.)
            return 1;
        if (distance > 1.)
            return 5;
        return 10;
    }
} // namespace darts