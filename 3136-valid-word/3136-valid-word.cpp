class Solution {
public:
    bool isValid(string word) {
        int vov=0,con=0,dig=0;
        if(word.size()<3){
            return false;
        }
        else{
            for(auto i:word){
                if(isdigit(i)){
                    dig++;
                }
                else if(isalpha(i) && (i=='a' || i=='A' ||i=='e'||i=='E'
                || i=='o' || i=='O'||i=='i' ||i=='I' ||i=='u' ||i=='U')){
                    vov ++;
                }
                else if(isalpha(i)){
                    con++;
                }
                else{
                    return false;
                }
            }
        }
        if( vov!=0 && con!=0){
            return true;
        }
        else{
            return false;
        }
    }
};