class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int fr[26]={0},fm[26]={0};
        for(int i=0;i<ransomNote.size();i++){
            fr[ransomNote[i]-'a']++;
        }
        for(int i=0;i<magazine.size();i++){
            fm[magazine[i]-'a']++;
        }
        for(int j=0;j<26;j++){
            if(fr[j]){
                if(fr[j]>fm[j]){
                    return false;
                }
            }
        }
        return true;
    }
};