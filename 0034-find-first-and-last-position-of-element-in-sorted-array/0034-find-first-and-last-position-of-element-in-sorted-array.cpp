class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int i=0,j=nums.size()-1;
        vector <int> ans (2,-1);
        //First Occurence
        while(i<=j){
            int mid=i+(j-i)/2;
            if(nums[mid]==target){
                if(mid==0 || nums[mid -1]<target){
                    ans[0]=mid;
                    break;
                }
                else{
                    j=mid-1;
                }
            }
            else if(nums[mid]<target){
                i=mid+1;
            }
            else{
                j=mid-1;
            }
        }
        i=0;j=nums.size()-1;
        //Last Occurence
        while(i<=j){
            int mid=i+(j-i)/2;
            if(nums[mid]==target){
                if(mid==nums.size()-1 || nums[mid +1]>target){
                    ans[1]=mid;
                    break;
                }
                else{
                    i=mid+1;
                }
            }
            else if(nums[mid]<target){
                i=mid+1;
            }
            else{
                j=mid-1;
            }
        }
        return ans;
    }
};