class Solution {
public:
    int n;
    void BFS( unordered_map<int,vector<int>>&adj,int u,vector<bool>&visited){
        queue<int>q;
        q.push(u);
        visited[u]=true;
        while(!q.empty()){
            int curr=q.front();
            q.pop();
            for(auto &v:adj[curr]){
                if(!visited[v]){
                    BFS(adj,v,visited);
                }
            }
        }

    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        n=isConnected.size();
        unordered_map<int,vector<int>>adj;
        vector<bool>visited(n,false);
        // graph formation 
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        int count=0;
        // check the connected or not ;
        for(int u=0;u<n;u++){
            for(auto &v:adj[u]){
                if(!visited[v]){
                    BFS(adj,v,visited);
                    count++;
                }
            }
        }
        return count;
    }
};