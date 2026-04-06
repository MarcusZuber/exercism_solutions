#include "eliuds_eggs.h"
#include <bits/stdc++.h>

namespace chicken_coop {
    int positions_to_quantity(int positions) {
        return __builtin_popcountll(positions);
    }
}  // namespace chicken_coop
