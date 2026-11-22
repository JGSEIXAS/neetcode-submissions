class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> graus(numCourses, 0);
        for(auto arestas : prerequisites){
            adj[arestas[1]].push_back(arestas[0]);
            graus[arestas[0]]++;
        }
        queue<int> fila;
        for(int i = 0; i< numCourses; i++){
            if(graus[i] == 0) fila.push(i);
        }
        int processed = 0;
        while(!fila.empty()){
            int v = fila.front();
            fila.pop();
            processed++;
            for(auto u : adj[v]){
                if(--graus[u] == 0){
                    fila.push(u);
                }
            }
            
        }
        return processed == numCourses;

    }
};
