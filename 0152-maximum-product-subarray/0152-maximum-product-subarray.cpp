class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int i=1;
        int MaxPdt=nums[0];
        int MinPdt=nums[0];
        int result=nums[0];
        while(i<nums.size()){
            int a=MaxPdt;
            int b=MinPdt;
            MinPdt= min(nums[i],min(nums[i]*b,nums[i]*a));
            MaxPdt=max(nums[i],max(nums[i]*b,nums[i]*a));
            
            result=max(result,MaxPdt);
            i++;
        }
        return result;
    }
};