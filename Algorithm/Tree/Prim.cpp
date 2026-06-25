#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;

vector<int> g_key; 
vector<bool> g_inMST;
vector<int> g_parent; 
int g_V; 

int findMinKeyVertex() {
    int min_val = INT_MAX;
    int min_index = -1;

    for (int v = 0; v < g_V; v++) {
        if (g_inMST[v] == false && g_key[v] < min_val) {
            min_val = g_key[v];
            min_index = v;
        }
    }
    return min_index;
}

int primMST(int V, const vector<vector<pair<int, int>>>& adj) {
    g_V = V;
    
    g_key.assign(V, INT_MAX);
    g_inMST.assign(V, false);
    g_parent.assign(V, -1);

    g_key[0] = 0;

    for (int count = 0; count < V; count++) {
        int u = findMinKeyVertex();

        if (u == -1) {
            break; 
        }

        g_inMST[u] = true;

        for (const auto& neighbor_info : adj[u]) {
            int v = neighbor_info.first;
            int weight = neighbor_info.second;

            if (g_inMST[v] == false && weight < g_key[v]) {
                g_parent[v] = u;
                g_key[v] = weight;
            }
        }
    }
    
    int mst_weight = 0;
    cout << "Edges selected for MST (Parent -> Child):" << endl;
    for (int i = 1; i < V; i++) {
        if (g_parent[i] != -1) {
            mst_weight += g_key[i];
            cout << "  - Added (" << g_parent[i] << ", " << i << ") with weight " << g_key[i] << endl;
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
    
    cout << "--- Prim's MST Algorithm (Starting at 0) ---" << endl;
    int min_cost = primMST(V, adj);

    cout << "\nMinimum Spanning Tree Weight: " << min_cost << endl;
    
    return 0;
}