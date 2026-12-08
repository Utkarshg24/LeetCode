class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = s.size() - 1;
        int length = 0;
        if (i >= 0) {
            while (i>=0 && isspace(s[i])) {
                i--;
            }
            while (i>=0 && !isspace(s[i])) {
                length++;
                i--;
            }
        }
        return length;
    }
};