class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int ans=INT_MAX;
        long long int sum=0;
        int i=0,j=0;;
        while(j<nums.size() && i<=j){
            sum+=nums[j];
           while(sum>=target){
                sum-=nums[i];
                ans=min(ans,j-i+1);
                i++;
           }
           j++;
        }
        if(ans==INT_MAX){
            return 0;
        }
        else{
            return ans;
        }
    }
};