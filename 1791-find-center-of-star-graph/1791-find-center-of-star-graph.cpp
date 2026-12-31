class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // TC--->O(n)
        // SC--->O(n)
        unordered_map<int,int>indegree;
        for(auto &vec:edges){
            int u=vec[0];
            int v=vec[1];
            indegree[u]++;
            indegree[v]++;
        }
        for(auto x:indegree){
            if(x.second==edges.size()) return x.first;
        }
        return -1;
    }
};