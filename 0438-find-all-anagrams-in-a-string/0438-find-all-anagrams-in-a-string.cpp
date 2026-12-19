class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n=s.size();
        int m=p.size();
        vector<int> ans;
        vector <int> a1(26,0);
        vector <int> a2(26,0);
        if(p.size()>s.size()){
            return {};
        }
        for(int i=0;i<m;i++){
            a1[p[i]-'a']++;
            a2[s[i]-'a']++;
        }
        if(a1==a2){
            ans.push_back(0);
        }
        for(int i=m;i<n;i++){
            a2[s[i]-'a']++;
            a2[s[i-m]-'a']--;
            if(a1==a2){
                ans.push_back(i-m+1);
            }
        }
        return ans;
    }
};