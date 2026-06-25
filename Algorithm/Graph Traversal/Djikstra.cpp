#include <bits/stdc++.h>
using namespace std;

// Dijkstra's shortest path algorithm
// n = number of vertices
// adj[u] = list of pairs {v, w} meaning edge u -> v with weight w
// src = starting vertex
// Returns vector of shortest distances from src
vector<long long> dijkstra(int n, vector<vector<pair<int, long long>>>& adj, int src) {
    const long long INF = 1e18;
    vector<long long> dist(n + 1, INF);
    dist[src] = 0;

    // Min-heap priority queue: {distance, node}
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    pq.push({0, src});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (d > dist[u]) continue; // Outdated entry

        for (auto &edge : adj[u]) {
            int v = edge.first;
            long long w = edge.second;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }

    return dist;
}
