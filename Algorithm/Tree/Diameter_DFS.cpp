#include <bits/stdc++.h>
using namespace std;

const int MAXN = 200005;
vector<int> adj[MAXN];
int n;

pair<int, int> dfs(int node, int parent, int dist) {
    pair<int, int> farthest = {node, dist};
    for (int next : adj[node]) {
        if (next == parent) continue;
        auto res = dfs(next, node, dist + 1);
        if (res.second > farthest.second)
            farthest = res;
    }
    return farthest;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // First DFS to find one endpoint of the diameter
    auto first = dfs(1, -1, 0);
    // Second DFS to find actual diameter
    auto second = dfs(first.first, -1, 0);

    cout << "Diameter = " << second.second << "\n";
}
