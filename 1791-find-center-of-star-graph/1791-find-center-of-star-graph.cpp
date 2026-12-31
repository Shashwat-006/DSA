class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mpp;
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[0].size();j++){
                mpp[edges[i][j]]++;
            }
        }
        int ans=mpp[edges[0][0]];
        int val=0;
        for(auto it:mpp){
            if(it.second>val){
                ans=it.first;
                val=it.second;
            } ;
        }
        return ans;
    }
};