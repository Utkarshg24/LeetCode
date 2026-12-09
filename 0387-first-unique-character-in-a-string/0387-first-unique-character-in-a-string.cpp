class Solution {
public:
    int firstUniqChar(string s) {
        int freq[26],ans;
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a']++;
        }
        for(int j=0;j<s.size();j++){
            if(freq[s[j]-'a']==1){
                return j;
            }
            else{
                ans=-1;
            }

        }
        return -1;
    }
};