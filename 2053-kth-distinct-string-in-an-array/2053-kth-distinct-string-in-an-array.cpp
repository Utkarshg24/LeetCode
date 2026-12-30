class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> mp1;

        // Count frequency
        for(int i = 0; i < arr.size(); i++) {
            mp1[arr[i]]++;
        }

        // Find kth distinct string
        for(int i = 0; i < arr.size(); i++) {
            if(mp1[arr[i]] == 1) {
                k--;

                if(k == 0) {
                    return arr[i];
                }
            }
        }

        return "";
    }
};