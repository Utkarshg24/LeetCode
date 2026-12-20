class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow=0,fast=0;
        while(fast<nums.size()){
            slow=nums[slow];
            fast=nums[nums[fast]];
            if(fast==slow){
                break;
            }
        }
        slow=0;
        while(slow !=fast){
            slow=nums[slow];
            fast=nums[fast];
        }
        return slow;
    }
};