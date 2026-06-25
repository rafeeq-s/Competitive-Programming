#include <bits/stdc++.h>
using namespace std;

vector<long long> bellmanFord(int n, vector<vector<pair<int, long long>>>& adj, int src) {
    const long long INF = 1e18;
    vector<long long> dist(n + 1, INF);
    dist[src] = 0;

    // Relax all edges n - 1 times
    for (int i = 1; i <= n - 1; i++) {
        bool updated = false;
        for (int u = 1; u <= n; u++) {
            if (dist[u] == INF) continue;
            for (auto &edge : adj[u]) {
                int v = edge.first;
                long long w = edge.second;
                if (dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                    updated = true;
                }
            }
        }
        if (!updated) break; // Optimization: stop if no change
    }

    // Check for negative cycle
    for (int u = 1; u <= n; u++) {
        if (dist[u] == INF) continue;
        for (auto &edge : adj[u]) {
            int v = edge.first;
            long long w = edge.second;
            if (dist[u] + w < dist[v]) {
                cout << "Negative weight cycle detected!\n";
                break;
            }
        }
    }

    return dist;
}
