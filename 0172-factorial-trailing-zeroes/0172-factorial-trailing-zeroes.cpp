class Solution {
public:
    int trailingZeroes(int n) {
        int temp=5;
        int ans=0;
        while(n/temp>0){
            ans+=n/temp;
            temp*=5;
        }
        return ans;
        
    }
};