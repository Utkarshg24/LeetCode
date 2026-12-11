class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        for(int i=0;i<nums.size()-2;i++){
            int j=i+1,k=nums.size()-1;
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }
            while(j<k){
                if(j<k && nums[i]+nums[j]+nums[k]==0 ){
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++,k--;
                    while(j<k && nums[j]==nums[j-1]){
                        j++;
                }

                    while(k<nums.size()-1 && nums[k]==nums[k+1]){
                    k--;
                } 
                }
                
                else if(j<k && nums[i]+nums[j]+nums[k]>0){
                    k--;
                }
                else{
                    j++;
                } 
                
            }
        }
        return ans;
    }
};