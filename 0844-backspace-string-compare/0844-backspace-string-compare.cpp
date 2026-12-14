class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int i = s.size() - 1;
        int s1 = 0, s2 = 0;
        int j = t.size() - 1;
        while (i >= 0 || j >= 0) {
            while (i >= 0) {
                if (s[i] == '#') {
                    s1++;
                    i--;
                } else if (s1 > 0) {
                    i--, s1--;
                } else {
                    break;
                }
            }
            while (j >= 0) {
                if (t[j] == '#') {
                    s2++;
                    j--;
                } else if (s2 > 0) {
                    j--, s2--;
                } else {
                    break;
                }
            }
            if(i>=0 != j>=0){
                return false;
            }
            if(i>=0 && j>=0 && s[i]!=t[j]){
                return false;
            }
            i--,j--;
        }

        
    return true;
    }
};