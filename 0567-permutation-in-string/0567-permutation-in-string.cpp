class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        vector<int> a1(26,0);
        vector<int> a2(26,0);
        if(n>m){
            return false;
        }
        for(int i=0;i<n;i++){
            a1[s1[i]-'a']++;
            a2[s2[i]-'a']++;

        }
        if(a1==a2){
            return true;
        }
        for(int i=n;i<m;i++){
            a2[s2[i]-'a']++;
            a2[s2[i-n]-'a']--;
            if(a1==a2){
                return true;
            }
        }
        return false;
    }
};