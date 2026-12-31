class Solution {
public:
    bool findSubarrays(vector<int>& nums) {
        unordered_set<int> sum;

        if(nums.size() < 2){
            return false;
        }

        int temp = nums[0] + nums[1];
        sum.insert(temp);

        for(int i = 1; i < nums.size()-1; i++){
            temp = nums[i] + nums[i+1];

            if(sum.find(temp) != sum.end()){
                return true;
            }

            sum.insert(temp);
        }

        return false;
    }
};