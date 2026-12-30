// Дата сдачи: 2026-09-18

#include <iostream>
#include <vector>
#include <stack>

void get_sub_eq(const std::string &eq_str, std::vector<std::string> &res) {
    std::stack<int> st;
    for (int i = 0; i < eq_str.size(); i++) {
        if (eq_str[i] == '(') {
            st.push(i);
        }
        else if (eq_str[i] == ')') {
            res.push_back(eq_str.substr(st.top() + 1, i - st.top() - 1));
            st.pop();
        }
    }
}

int main(void) {
    using namespace std;

    __assertion_tests(); // эту строчку не убирать (должна стоять перед return 0)
    return 0;
}