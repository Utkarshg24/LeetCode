class Solution {
public:
    bool isValid(string s) {
        stack<char> s1;
        for (auto i : s) {
            if (i == '(' || i == '[' || i == '{') {
                s1.push(i);
            } else if (i == ')' || i == '}' || i == ']') {
                if (s1.empty()) {
                    return false;
                }
                if (s1.top() == '(' && i == ')' ||
                    s1.top() == '{' && i == '}' ||
                    s1.top() == '[' && i == ']') {
                    s1.pop();

                } else {
                    return false;
                }
            }
        }
        if (s1.empty()) {
            return true;
        } else {
            return false;
        }
    }
};