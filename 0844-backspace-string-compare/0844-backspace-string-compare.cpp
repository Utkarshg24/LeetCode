class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int i=0,j=0;
        while(i<s.size()){
            if(s[i]=='#'){
                if(i>0 ){
                    s.erase(i-1,2);
                    i--;
                }
                else{
                    s.erase(i,1);
                }
            }
            else{
                i++;
            }
        }
        while(j<t.size()){
            if(t[j]=='#'){
                if(j>0){
                    t.erase(j-1,2);
                    j--;
                }
                else{
                    t.erase(j,1);
                }
            }
            else{
                j++;
            }
        }
        if(s==t){
            return true;
        }
        else{
            return false;
        }
    }
};