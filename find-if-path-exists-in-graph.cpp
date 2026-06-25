class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges,
                   int source, int destination) {

        vector<vector<int>> adj(n);

        for(int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        stack<int> s;
        vector<int> visited(n, 0);

        s.push(source);
        visited[source] = 1;

        while(!s.empty()) {
            int node = s.top();
            s.pop();

            if(node == destination)
                return true;

            for(int next : adj[node]) {
                if(!visited[next]) {
                    visited[next] = 1;
                    s.push(next);
                }
            }
        }

        return false;
    }
};