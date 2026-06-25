#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <tuple>

using namespace std;

vector<int> g_parent;

int find_root(int i) {
    if (g_parent[i] == i)
        return i;
    
    return g_parent[i] = find_root(g_parent[i]);
}

bool unite_sets(int i, int j) {
    int root_i = find_root(i);
    int root_j = find_root(j);

    if (root_i != root_j) {
        g_parent[root_j] = root_i;
        return true;
    }
    return false;
}

int kruskalMST(int V, const vector<vector<pair<int, int>>>& adj) {
    vector<tuple<int, int, int>> edges;

    for (int u = 0; u < V; ++u) {
        for (const auto& edge_info : adj[u]) {
            int v = edge_info.first;
            int weight = edge_info.second;
            if (u < v) {
                edges.emplace_back(weight, u, v);
            }
        }
    }

    sort(edges.begin(), edges.end());

    g_parent.resize(V);
    iota(g_parent.begin(), g_parent.end(), 0);

    int mst_weight = 0;
    int edges_count = 0;

    cout << "Edges selected for MST:" << endl;
    for (const auto& edge : edges) {
        int weight, u, v;
        tie(weight, u, v) = edge;

        if (unite_sets(u, v)) {
            mst_weight += weight;
            edges_count++;
            
            cout << "  - Added (" << u << ", " << v << ") with weight " << weight << endl;

            if (edges_count == V - 1) {
                break;
            }
        } else {
        }
    }

    return mst_weight;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int V = 5;

    vector<vector<pair<int, int>>> adj(V);

    adj[0].push_back({1, 2}); adj[1].push_back({0, 2});
    adj[0].push_back({3, 6}); adj[3].push_back({0, 6});

    adj[1].push_back({2, 3}); adj[2].push_back({1, 3});
    adj[1].push_back({3, 8}); adj[3].push_back({1, 8});
    adj[1].push_back({4, 5}); adj[4].push_back({1, 5});

    adj[2].push_back({4, 7}); adj[4].push_back({2, 7});

    adj[3].push_back({4, 9}); adj[4].push_back({3, 9});
    
    cout << "--- Kruskal's MST Algorithm ---" << endl;
    int min_cost = kruskalMST(V, adj);

    cout << "\nMinimum Spanning Tree Weight: " << min_cost << endl;
    
    return 0;
}