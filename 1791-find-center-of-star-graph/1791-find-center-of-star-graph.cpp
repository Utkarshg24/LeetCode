class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int ans=0;
        for(int i=1;i<edges.size();i++){
            if(edges[i][0]==edges[i-1][0] || edges[i][0]==edges[i-1][1]){
                ans=edges[i][0];
            }
            else if(edges[i][1]==edges[i-1][0] || edges[i][1]==edges[i-1][1]){
                ans=edges[i][1];
            }
            
        }
        return ans;
    }
};