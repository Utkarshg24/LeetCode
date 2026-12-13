class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int i=0,j=0;
        int count =0;
        if(nums.size()==0 || k<=1){
            return 0;
        }
        int pdt=1;
        while( j<nums.size()){
            pdt *=nums[j];
            while(pdt>=k){
                if(pdt>=k && i<=j){
                    pdt /=nums[i];
                    i++;
                }
            }
            count += j-i+1;
            j++;
        }
        return count;
    }
};