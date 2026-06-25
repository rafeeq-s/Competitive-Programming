#include <bits/stdc++.h>
using namespace std;

const int MAXN = 200005;
vector<int> adj[MAXN];
int n;

int downPath[MAXN];  // longest downward path from node
int upPath[MAXN];    // longest path going upward through parent

// 1st DFS: calculate longest downward path
void dfsDown(int node, int parent) {
    downPath[node] = 0;
    for (int next : adj[node]) {
        if (next == parent) continue;
        dfsDown(next, node);
        downPath[node] = max(downPath[node], 1 + downPath[next]);
    }
}

// 2nd DFS: calculate upward paths
void dfsUp(int node, int parent) {
    // find top 2 longest downward paths among children
    int max1 = -1, max2 = -1;
    for (int next : adj[node]) {
        if (next == parent) continue;
        int len = downPath[next];
        if (len > max1) {
            max2 = max1;
            max1 = len;
        } else if (len > max2) {
            max2 = len;
        }
    }

    // for each child, compute upPath
    for (int next : adj[node]) {
        if (next == parent) continue;
        int use = max1;
        if (downPath[next] == max1) use = max2; // avoid using same branch
        upPath[next] = max(1 + upPath[node], 2 + use);
        dfsUp(next, node);
    }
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

    // 1st DFS: downward distances
    dfsDown(1, -1);
    // 2nd DFS: upward distances
    upPath[1] = 0;
    dfsUp(1, -1);

    for (int i = 1; i <= n; i++) {
        cout << max(downPath[i], upPath[i]) << " ";
    }
    cout << "\n";
}
