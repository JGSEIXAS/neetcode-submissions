class Solution {
public:

    void dfs(int v, vector<bool>& visited, vector<vector<int>>& adj){
        visited[v] = true;
        for(int u : adj[v]){
            if(!visited[u]) dfs(u,visited,adj);
        }
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        vector<bool> visited(n, false);
        for(auto arestas: edges){
            adj[arestas[0]].push_back(arestas[1]);
            adj[arestas[1]].push_back(arestas[0]);
        }
        int components = 0;
        for(int i =0; i < n; i++){
            if(!visited[i]){components++; dfs(i,visited, adj);}
        }
        if(components != 1) return false;
        if(edges.size() > n - 1) return false;
        else return true;
    }
};
