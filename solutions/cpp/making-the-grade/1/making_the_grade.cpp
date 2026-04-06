#include <array>
#include <string>
#include <vector>
#include <algorithm>
#include <cmath>
#include <utility>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    std::vector<int> scores;
    for(auto s: student_scores)
        scores.emplace_back(s);
    return scores;
}


// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    int num_failed = 0;
    for (auto s: student_scores){
        if (!(s > 40))
            num_failed++;
    }
    
    return num_failed;
}

// Determine how many of the provided student scores were 'the best' based on the provided threshold.
std::vector<int> above_threshold(std::vector<int> student_scores, int threshold) {
    std::vector<int> best;
    for (auto s: student_scores){
        if (s >= threshold)
            best.emplace_back(s);
    }
        
    return best;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
    std::array<int, 4> grades;
    int failing_threshold = 40;
    const int interval {(highest_score - failing_threshold) / 4};
    grades.at(0) = failing_threshold + 1;
    for (size_t i = 1; i < grades.size(); i++) {
        grades.at(i) = failing_threshold + interval * i + 1;
    }
    
    return grades;
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(std::vector<int> student_scores, std::vector<std::string> student_names) {
    std::vector<std::pair<int, std::string>> students;
    for (int i = 0; i < student_scores.size(); ++i){
        int score = student_scores[i];
        std::string name = student_names[i];
        students.emplace_back(std::make_pair(score, name));
    }
    std::sort(students.begin(), students.end(), [](auto a, auto b) { return a > b; });
    
    std::vector<std::string> ranking;
    for(int i = 0; i < students.size(); ++i){
        ranking.emplace_back(std::to_string(i+1) + ". " + students[i].second + ": " + std::to_string(students[i].first));
    }
   
    return ranking;
}

// Create a string that contains the name of the first student to make a perfect score on the exam.
std::string perfect_score(std::vector<int> student_scores, std::vector<std::string> student_names) {
    for (int i = 0; i < student_scores.size(); ++i){
        if (student_scores[i] == 100){
            return student_names[i];
        }
    }
    return "";
}
