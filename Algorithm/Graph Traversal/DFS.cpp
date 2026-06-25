#include<bits/stdc++.h>
using namespace std;

void dfs(int node, vector<int> &visited, vector<vector<int>> &adj) {
    visited[node] = 1;
    cout << node << " ";
    for (auto it : adj[node]) {
        if (!visited[it]) {
            dfs(it, visited, adj);
        }
    }
}

int main() {
    int n, m;
    cout << "Enter number of nodes and edges: ";
    cin >> n >> m;
    vector<vector<int>> adj(n);
    cout << "Enter edges (u v):" << endl;
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); // For undirected graph
    }
    
    vector<int> visited(n, 0);
    cout << "DFS Traversal: ";
    dfs(0, visited, adj);
    
    return 0;
}