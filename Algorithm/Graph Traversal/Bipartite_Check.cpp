#include <bits/stdc++.h>
using namespace std;

bool isBipartite(vector<vector<int>>& adj, int n) {
    vector<int> color(n + 1, -1); // -1 = unvisited, 0 and 1 = two colors

    for (int start = 1; start <= n; start++) {
        if (color[start] != -1) continue; // already colored via another component

        queue<int> q;
        q.push(start);
        color[start] = 0;

        while (!q.empty()) {
            int u = q.front(); q.pop();

            for (int v : adj[u]) {
                if (color[v] == -1) {
                    color[v] = 1 - color[u]; // alternate color
                    q.push(v);
                }
                else if (color[v] == color[u]) {
                    return false; // same color on both ends → not bipartite
                }
            }
        }
    }
    return true; // all components bipartite
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    if (isBipartite(adj, n)) cout << "Graph is bipartite\n";
    else cout << "Graph is NOT bipartite\n";
}
