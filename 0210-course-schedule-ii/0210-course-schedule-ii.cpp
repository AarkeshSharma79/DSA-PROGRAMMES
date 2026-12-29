class Solution {
public:
vector<int>topo(unordered_map<int, vector<int>>&adj,int nc ,vector<int>&indegree){
    vector<int>res;
    queue<int>q;
    int cnt=0;
    for(int i=0;i<nc;i++){
        if(indegree[i]==0){
            res.push_back(i);
            cnt++;
            q.push(i);
        }
    }
    while(!q.empty()){
        int u=q.front();
        q.pop();
        for(auto &v:adj[u]){
            indegree[v]--;
            if(indegree[v]==0){
                res.push_back(v);
                cnt++;
                q.push(v);
            }
        }
    }
    if(cnt==nc) return res;
    else return {};
}
    vector<int> findOrder(int nc, vector<vector<int>>& pre) {
        unordered_map<int, vector<int>>adj;
        vector<int>indegree(nc,0);
        for(auto &v:pre){
            int a=v[0];
            int b=v[1];
            adj[b].push_back(a);
            indegree[a]++;
        }
        return topo(adj,nc,indegree);
    }
};