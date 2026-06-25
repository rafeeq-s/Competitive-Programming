#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <numeric>

using namespace std;

const int MAX_VERTICES = 100;
vector<int> g_in_degree(MAX_VERTICES);
vector<vector<int>> g_adj(MAX_VERTICES);

vector<int> topologicalSortKahn(int V) {
    g_in_degree.assign(V, 0);
    
    for (int u = 0; u < V; u++) {
        for (int v : g_adj[u]) {
            g_in_degree[v]++;
        }
    }
    
    queue<int> q;
    for (int i = 0; i < V; i++) {
        if (g_in_degree[i] == 0) {
            q.push(i);
        }
    }
    
    vector<int> result_order;
    int visited_count = 0;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        result_order.push_back(u);
        visited_count++;

        for (int v : g_adj[u]) {
            g_in_degree[v]--;

            if (g_in_degree[v] == 0) {
                q.push(v);
            }
        }
    }
    
    if (visited_count != V) {
        cout << "Error: The graph contains a cycle! Topological sort is impossible." << endl;
        return {};
    }
    
    return result_order;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int V = 6;

    g_adj.assign(V, vector<int>());

    g_adj[5].push_back(2);
    g_adj[5].push_back(0);

    g_adj[4].push_back(0);
    g_adj[4].push_back(1);
    
    g_adj[2].push_back(3);

    g_adj[3].push_back(1);

    cout << "--- Topological Sort using Kahn's Algorithm ---" << endl;

    vector<int> sorted_result = topologicalSortKahn(V);

    if (!sorted_result.empty()) {
        cout << "Topological Order (A valid sequence of tasks):" << endl;
        for (size_t i = 0; i < sorted_result.size(); ++i) {
            cout << sorted_result[i];
            if (i < sorted_result.size() - 1) {
                cout << " -> ";
            }
        }
        cout << endl;
    }
    
    return 0;
}