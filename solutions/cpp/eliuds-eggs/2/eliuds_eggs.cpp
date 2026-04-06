#include "eliuds_eggs.h"
#include <bits/stdc++.h>

namespace chicken_coop {
    int positions_to_quantity(int positions) {
        int count = 0;
        while (positions) {
            count += positions & 1;
            positions >>= 1;
        }
        return count;
    }
}  // namespace chicken_coop
