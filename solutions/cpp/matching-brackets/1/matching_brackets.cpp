#include <stack>
#include "matching_brackets.h"

namespace matching_brackets {
    enum bracket_type {
        round, square, curly
    };

    bool check(const std::string &input) {
        std::stack<bracket_type> bracket_stack;
        for (char c: input) {
            switch (c) {
                case '(':
                    bracket_stack.push(bracket_type::round);
                    break;
                case ')':
                    if (bracket_stack.empty())
                        return false;
                    if (bracket_stack.top() != bracket_type::round)
                        return false;
                    bracket_stack.pop();
                    break;
                case '[':
                    bracket_stack.push(bracket_type::square);
                    break;
                case ']':
                    if (bracket_stack.empty())
                        return false;
                    if (bracket_stack.top() != bracket_type::square)
                        return false;
                    bracket_stack.pop();
                    break;
                case '{':
                    bracket_stack.push(bracket_type::curly);
                    break;
                case '}':
                    if (bracket_stack.empty())
                        return false;
                    if (bracket_stack.top() != bracket_type::curly)
                        return false;
                    bracket_stack.pop();
                    break;
                default:
                    continue;
            }
        }
        return bracket_stack.empty();
    }
}  // namespace matching_brackets
