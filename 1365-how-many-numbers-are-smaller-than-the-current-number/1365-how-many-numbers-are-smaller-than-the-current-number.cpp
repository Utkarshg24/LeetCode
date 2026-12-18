class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector <int> ans(nums.size(),0);
        for(int j=0;j<nums.size();j++){
            for(int i=0;i<nums.size();i++){
                if(nums[i]<nums[j]){
                    ans[j]++;
                }
            }
        }
        return ans;
    }
};