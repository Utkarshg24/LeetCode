class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map <char,string> mp1;
        unordered_map <string,char> mp2;
        vector <string> arr;
        string temp="";
        for(int i=0;i<=s.size();i++){
            if(i== s.size() || s[i]==' '){
                arr.push_back(temp);
                temp="";
                continue;
            }
            temp= temp+s[i];
        }
        if(pattern.size() != arr.size()){
            return false;
        }
        for(int i=0;i<pattern.size();i++){
            if(mp1.find(pattern[i]) != mp1.end()){
                if(mp1[pattern[i]] != arr[i]){
                    return false;
                }
                continue;
            }
            mp1.insert(make_pair(pattern[i],arr[i]));
        }
        for(int i=0;i<pattern.size();i++){
            if(mp2.find(arr[i]) != mp2.end()){
                if(mp2[arr[i]] != pattern[i]){
                    return false;
                }
                continue;
            }
            mp2.insert(make_pair(arr[i],pattern[i]));
        }
        return true;
    }
};