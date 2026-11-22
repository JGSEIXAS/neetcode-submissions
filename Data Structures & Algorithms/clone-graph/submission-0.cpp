/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
    unordered_map<Node*, Node*> copia;   // original -> clone

public:
    Node* cloneGraph(Node* node) {
        if (node == nullptr) return nullptr;          // grafo vazio

        if (copia.count(node)) return copia[node];    // já clonei: devolve o mesmo clone

        Node* novo = new Node(node->val);             // cria o clone, ainda sem vizinhos
        copia[node] = novo;                           // anota ANTES de visitar os vizinhos

        for (Node* vizinho : node->neighbors)
            novo->neighbors.push_back(cloneGraph(vizinho));   // vizinho do clone = clone do vizinho

        return novo;
    }
};