class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        vector<int> ans;
        int i=0;
        while(i<bulbs.size()){
            if(mp[bulbs[i]]==1){
                mp[bulbs[i]]=0;
            }
            else if(mp[bulbs[i]]==0){
                mp[bulbs[i]]=1;
            }
            else{
                mp[bulbs[i]]=1;
            }
            i++;
        }
        for(auto i:mp){
            if(i.second==1){
                ans.push_back(i.first);
            }
        }
        return ans;
    }
};