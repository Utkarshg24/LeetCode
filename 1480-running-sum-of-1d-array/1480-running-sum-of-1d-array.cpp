class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        for(int i=nums.size()-1; i>0 ;i--){
            for(int j=0;j<i;j++){
                nums[i] += nums[j];
            }
        }
        return nums;
        
    }
};