class Solution {
public:
    string reverseWords(string s) {
        int i=0,j=0,k=0;
        while(i<s.size()){
            while(k<s.size() && !isspace(s[k])){
                k++;
            }
            j=k-1 ;
            while(i<j){
                swap(s[i],s[j]);
                i++,j--;
            }
            i=k+1;
            k++;
        }
        return s;
    }
};