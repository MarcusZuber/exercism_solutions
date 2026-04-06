#include "high_scores.h"

#include <algorithm>

namespace arcade {

    std::vector<int> HighScores::list_scores() {
        return scores;
    }

    int HighScores::latest_score() {
        return scores.back();
    }

    int HighScores::personal_best() {
        return *std::max_element(scores.begin(), scores.end());
    }

    std::vector<int> HighScores::top_three() {
        auto sorted_vector = scores;
        std::sort(sorted_vector.begin(), sorted_vector.end(), [](int a, int b) {return a > b;});
        sorted_vector.resize(std::min(3, int(sorted_vector.size())));
        return sorted_vector;
    }

}  // namespace arcade
