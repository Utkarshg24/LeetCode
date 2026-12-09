class Solution {
public:
    bool isAnagram(string s, string t) {
        int fs[26]={0},ft[26]={0};
        if(s.length() != t.length()){
            return false;
        }
        else{
            for(int i=0;i<s.size();i++){
                fs[s[i]-'a']++;
                ft[t[i]-'a']++;
            }
            for(int j=0;j<26;j++){
                if(fs[j] != ft[j]){
                    return false;
                }
            }
            return true;
        }
    }
};