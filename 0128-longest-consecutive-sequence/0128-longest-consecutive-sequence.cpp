class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        int maxi = 0;

        for(auto x : st) {

            if(x != INT_MIN && st.find(x-1) != st.end()) {
                continue;
            }

            int cur = x;
            int count = 1;

            while(cur != INT_MAX && st.find(cur+1) != st.end()) {
                cur++;
                count++;
            }

            maxi = max(maxi, count);
        }

        return maxi;
    }
};