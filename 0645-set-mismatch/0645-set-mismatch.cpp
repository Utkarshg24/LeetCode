class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector <int> mp(nums.size()+1,0);
        int a=0,b=0;
        for(auto iterator : nums){
            mp[iterator]++;
        }
        for(int i=1;i<=nums.size();i++){
            if(mp[i]==2){
                a=i;
            }
            else if(mp[i]==0){
                b=i;
            }
        }
        return {a,b};
    }
};