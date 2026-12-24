class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector <int> dummy=nums;
        for(int i=1;i<nums.size();i++){
            dummy[i]+=dummy[i-1];
        }
        int n=nums.size()-1;
        for(int i=0;i<nums.size();i++){
            int left=(i==0)?0:dummy[i-1];
            if(left==dummy[n]-dummy[i]){
                return i;
            }
        }
        return -1;
    }
};