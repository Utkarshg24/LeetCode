class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int i=0,k=0;
        vector <int> ans(nums.size());

        while(i<nums.size() && nums[i]<0){
            i++;
        }
        int j=i;
        i--;
        while(i>=0 && j<nums.size()){
            if(abs(nums[i])<=abs(nums[j])){
                ans[k]=nums[i]*nums[i];
                i--;
            }
            else if(abs(nums[i])>abs(nums[j])){
                ans[k]=nums[j]*nums[j];
                j++;
            }
            k++;
        }
        while(i>=0 && i<nums.size()){
            ans[k]=nums[i]*nums[i];
            i--,k++;
        }
        while(j<nums.size()){
            ans[k]=nums[j]*nums[j];
            j++,k++;
        }
        return ans;
    }
};