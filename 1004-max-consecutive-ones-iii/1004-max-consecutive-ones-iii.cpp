class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int i=0,j=0;
        int max1=0;
        vector <int> map (2,0);
        while(j<nums.size()){
            map[nums[j]]++;
            while(j-i+1- map[1]>k){
                map[nums[i]]--;
                i++;
            }
            max1=max(max1,j-i+1);
            j++;
        }
        return max1; 
    }
};