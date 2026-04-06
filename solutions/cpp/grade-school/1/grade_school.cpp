#include <algorithm>
#include "grade_school.h"

namespace grade_school {

    void school::add(const std::string &name, int grade) {
        m_roster[grade].push_back(name);
        std::sort(m_roster[grade].begin(), m_roster[grade].end());
    }

    std::map<int, std::vector<std::string>> school::roster() const {
        return m_roster;
    }

    std::vector<std::string> school::grade(int grade) const {
        if (m_roster.find(grade) == m_roster.end()) {
            return {};
        }
        return m_roster.at(grade);
    }
}  // namespace grade_school
