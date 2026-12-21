class Solution {
public:
    int sumofdigit(int n){
        int sum=0;
        while(n>0){
            sum += (n%10)*(n%10);
            n=n/10;
        }
        return sum;
    }
    bool isHappy(int n) {
        int a=n;
        int b=n;
        while(b!=1){
            a=sumofdigit(a);
            if(a==1){
                return true;
            }
            b=sumofdigit(sumofdigit(b));
            if(a==b){
                return false;
            }

        }
        return true; 
        
    }
};