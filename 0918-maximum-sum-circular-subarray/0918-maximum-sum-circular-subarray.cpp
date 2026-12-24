class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int Maxsum=nums[0];
        int Minsum=nums[0];
        int Minans=nums[0];
        int ans=nums[0],sum=0;
        for(auto i:nums){
            sum+=i;
        }
        for(int i=1;i<nums.size();i++){
            Maxsum=max(Maxsum+nums[i],nums[i]);
            Minsum=min(Minsum+nums[i],nums[i]);
            ans=max(ans,Maxsum);
            Minans=min(Minans,Minsum);
        }
        if(ans<0){
            return ans;
        }

        
        return max(ans,sum-Minans);
    }
};