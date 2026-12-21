class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int j=0;
        int sum=0;
        int MaxSum=INT_MIN;
        while(j<nums.size()){
            sum+=nums[j];
            
            if(sum<nums[j]){
                sum=nums[j];
            }
            MaxSum=max(MaxSum,sum);
            j++;
            
        }
        return MaxSum;
    }
};