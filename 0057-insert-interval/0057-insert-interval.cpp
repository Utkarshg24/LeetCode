class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals,
                               vector<int>& newInterval) {
        vector<vector<int>> temp;
        vector<vector<int>> ans;
        bool flag = false;
        for (int i = 0; i < intervals.size(); i++) {
            int s = intervals[i][0];
            if (s > newInterval[0] && flag == false) {
                temp.push_back(newInterval);
                flag = true;
            }
            temp.push_back(intervals[i]);
        }
        if (flag == false) {
            temp.push_back(newInterval);
        }
        int s1 = temp[0][0];
        int e1 = temp[0][1];
        for (int i = 1; i < temp.size(); i++) {
            int s2 = temp[i][0];
            int e2 = temp[i][1];
            if (e1 >= s2) {
                s1 = s1;
                e1 = max(e1, e2);
            } else {
                ans.push_back({s1,e1});
                s1 = s2;
                e1 = e2;
                
            }
        }
        ans.push_back({s1, e1});
        return ans;
    }
};