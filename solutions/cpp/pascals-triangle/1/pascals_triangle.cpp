#include "pascals_triangle.h"

namespace pascals_triangle {

    std::vector<std::vector<int>> generate_rows(int rows) {
        std::vector<std::vector<int>> result;
        for (int i = 0; i < rows; i++) {
            std::vector<int> row;
            if (i == 0) {
                row.push_back(1);
            } else {
                row.push_back(1);
                for (int j = 1; j < i; j++) {
                    row.push_back(result[i - 1][j - 1] + result[i - 1][j]);
                }
                row.push_back(1);
            }
            result.push_back(row);
        }
        return result;
    }
}  // namespace pascals_triangle
