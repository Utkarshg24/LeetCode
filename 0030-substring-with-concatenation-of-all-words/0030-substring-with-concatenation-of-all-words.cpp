class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();
        int l = words[0].size();
        int len = m * l;
        vector<int> ans;
        string temp1 = "";
        string temp2 = "";
        unordered_map<string, int> mp1;
        if (len > n) {
            return {};
        }
        for (int i = 0; i < m; i++) {
            mp1[words[i]]++;
        }

        for (int i = 0; i < l; i++) {
            unordered_map<string, int> mp2;
            for (int j = i; j + l <= n; j += l) {
                temp1 = s.substr(j, l);
                mp2[temp1]++;
                if (j >= i + len) {
                    temp2 = s.substr(j - len, l);
                    mp2[temp2]--;
                    if (mp2[temp2] == 0) {
                        mp2.erase(temp2);
                    }
                }

                if (mp1 == mp2) {
                    ans.push_back(j - len + l);
                }
            }
        }
        return ans;
    }
};