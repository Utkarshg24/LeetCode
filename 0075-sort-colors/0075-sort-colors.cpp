class Solution {
public:
    void sortColors(vector<int>& nums) {
        int i=0,j=nums.size()-1;
        // for 0
        while(i<j){
            if(nums[i]==0){
                i++;
            }
            else if(nums[j]!=0){
                j--;
            }
            else {
                swap(nums[i],nums[j]);
                i++,j--;
            }
        }
        i=0;
        while(i<nums.size() && nums[i]==0){
            i++;
        }
        j=nums.size()-1;
        while(i<j){
            if(nums[i]==1){
                i++;
            }
            else if(nums[j]!=1){
                j--;
            }
            else{
                swap(nums[i],nums[j]);
                i++,j--;
            }
        }
        
    }
};