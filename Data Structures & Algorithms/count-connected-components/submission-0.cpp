class Solution {
public:

    void dfs(int v, vector<bool>& visitados, vector<vector<int>>& adj){
        visitados[v] = true;
        for(int u: adj[v]){
            if(!visitados[u]) dfs(u, visitados, adj);
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for(auto arestas : edges){
            adj[arestas[0]].push_back(arestas[1]);
            adj[arestas[1]].push_back(arestas[0]);
        }
        int componentes = 0;
        vector<bool> visitados(n, false);
        for(int i =0; i<n ; i++){
            if(!visitados[i]){ componentes++; dfs(i, visitados, adj);} 
        }
        return componentes;
    }
};
