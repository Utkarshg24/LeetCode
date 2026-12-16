class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int> mp;
        int i=0,j=0;
        int count=-1;
        while(j<fruits.size()){
            mp[fruits[j]]++;
            while(mp.size() > 2){
                mp[fruits[i]]--;
                if(mp[fruits[i]] ==0){
                    mp.erase(fruits[i]);
                }
                i++;
            }
            if(mp.size()){
                count=max(count,j-i+1);
            }
            j++;
        }
        return count;
    }
};