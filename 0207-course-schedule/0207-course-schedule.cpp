
class Solution {
public:
    bool topo(unordered_map<int,vector<int>>& adj,
              int nc, vector<int>& indegree) {

        queue<int> q;
        int cnt = 0;

        // Step 1: Insert all nodes with indegree 0
        for(int i = 0; i < nc; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        // Step 2: Process the queue
        while(!q.empty()) {
            int u = q.front();
            q.pop();

            cnt++;

            for(int &v : adj[u]) {
                indegree[v]--;

                if(indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        return cnt == nc;
    }

    bool canFinish(int nc, vector<vector<int>>& pre) {

        unordered_map<int,vector<int>> adj;
        vector<int> indegree(nc,0);

        for(auto &v : pre) {
            int a = v[0];
            int b = v[1];

            adj[b].push_back(a);
            indegree[a]++;
        }

        return topo(adj,nc,indegree);
    }
};
