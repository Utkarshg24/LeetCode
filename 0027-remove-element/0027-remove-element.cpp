class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int  i=0,j=nums.size()-1;
        while(j>=i){
            if(nums[i]==val){
                if(nums[j]==val){
                    j--;
                }
                else{
                    nums[i]=nums[j];
                    j--;
                    i++;
                }
            }
            else{
                i++;
            }

            
        }
        return i;
    }
};