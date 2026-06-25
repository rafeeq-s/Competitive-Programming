#include <bits/stdc++.h>
using namespace std;

/*
  C. Max Tree
  Idea:
    - For each undirected tree edge (u < v) with weights (x, y):
        * If x > y: we prefer pu > pv  -> add directed edge v -> u
        * If x < y: we prefer pu < pv  -> add directed edge u -> v
        * If x == y: no constraint (either direction gives same value)
    - The underlying graph is a tree, so directed constraints can't form a cycle.
      A topological order always exists.
    - Assign permutation values 1..n in topological order:
        earlier in topo => smaller number, later => larger number.
*/

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    if(!(cin >> t)) return 0;
    while (t--) {
        int n; 
        cin >> n;

        vector<vector<int>> adj(n + 1);
        vector<int> indeg(n + 1, 0);

        for (int i = 0; i < n - 1; ++i) {
            int u, v;
            long long x, y;
            cin >> u >> v >> x >> y; // given u < v

            if (x > y) {
                // prefer pu > pv  => v -> u
                adj[v].push_back(u);
                indeg[u]++;
            } else if (x < y) {
                // prefer pu < pv  => u -> v
                adj[u].push_back(v);
                indeg[v]++;
            } 
            // else x == y -> no constraint edge
        }

        // Kahn's algorithm for topological sort
        queue<int> q;
        for (int i = 1; i <= n; ++i) if (indeg[i] == 0) q.push(i);

        vector<int> topo;
        topo.reserve(n);
        while (!q.empty()) {
            int u = q.front(); q.pop();
            topo.push_back(u);
            for (int w : adj[u]) {
                if (--indeg[w] == 0) q.push(w);
            }
        }

        // Safety: in a tree-based constraint graph, topo must have size n
        // (no directed cycles possible since underlying undirected graph has none)
        // But we guard anyway:
        if ((int)topo.size() != n) {
            // Fallback (shouldn't happen): give identity permutation
            for (int i = 1; i <= n; ++i) {
                cout << i << (i == n ? '\n' : ' ');
            }
            continue;
        }

        // Assign 1..n in topological order
        vector<int> p(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            p[topo[i]] = i + 1; // earlier -> smaller value
        }

        for (int i = 1; i <= n; ++i) {
            cout << p[i] << (i == n ? '\n' : ' ');
        }
    }
    return 0;
}
