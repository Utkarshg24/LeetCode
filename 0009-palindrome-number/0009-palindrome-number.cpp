class Solution {
public:
    bool isPalindrome(int x) {
        int a=x;
        long long int rev=0;
        while(a>0){
            rev=rev*10 + a%10;
            a=a/10;
        }
        if(x==rev){
            return true;
        }
        else{
            return false;
        }
    }
};