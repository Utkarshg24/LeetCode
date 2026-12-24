class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int Maxsum=nums[0];
        int Minsum=nums[0];
        int ans=abs(nums[0]);
        for(int i=1;i<nums.size();i++){
            Maxsum=max(Maxsum+nums[i],nums[i]);
            Minsum=min(Minsum+nums[i],nums[i]);
            ans=max(ans,max(abs(Maxsum),abs(Minsum)));
        }
        return ans;
    }
};