class Solution {
public:
    bool isPowerOfTwo(int n) {
        int a=n;
        if(n<=0){
            return false;
        }
        if(n==1){
            return true;
        }
        while(a>=0){
            if (a==1){
                return true;
            }
            else if(a%2==0){
                a=a/2;
            }
            else{
                break;
            }
        }
        return false;
    }
};