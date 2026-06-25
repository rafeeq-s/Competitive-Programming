#include <bits/stdc++.h>
using namespace std;

vector<int> dijkstra(vector<vector<pair<int,int>>> &adj){
    int n = adj.size();
    vector<bool> visited(n, false);
    vector<int> dist(n, INT_MAX);
    vector<int> prev(n+1, -1);

    dist[1] = 0;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> Q;
    Q.emplace(1, 0);

    while(!Q.empty()){
        int node, node_dist;
        pair<int,int> cur = Q.top();
        node = cur.first;
        node_dist = cur.second;
        Q.pop();
        
        //cout << "node: " << node << ":, cur_dist: "<< node_dist << "\n";

        if(visited[node]) continue;
        visited[node] = true;

        if(node == n) break;

        for(pair<int,int> &edge : adj[node]){
            int child = edge.first, child_dist = edge.second;
            
            //cout << "node: " << child << ":, cur_dist: "<< child_dist << "\n";
            if(!visited[child] && node_dist + child_dist < dist[child]){
                prev[child] = node;
                dist[child] = child_dist + node_dist;
                Q.emplace(child, dist[child]);
            }
        }
    }
    return prev;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int,int>>> adj(n+1);
    for(int i = 0; i < m; i++){
        int u, v, c;
        cin >> u >> v >> c;
        adj[u].push_back({v,c});
        adj[v].push_back({u,c});
    }

    // for(int i = 1; i <= n; i++){
    //     cout << i <<": ";
    //     for(pair<int,int> a : adj[i]){
    //         cout << a.first << "," << a.second << " -> ";
    //     }
    //     cout << "\n";
    // }

    vector<int> res = dijkstra(adj);

    // for(int i = 1; i <= n; i++){
    //     cout << i << ": " << res[i] << "\n";
    // }

    int cur = n;
    vector<int> ans={cur};

    if(res[n] == -1){
        cout << -1;
        return 0;
    }

    while(cur != 1){
        ans.push_back(res[cur]);
        cur = res[cur];
        
    }


    for(int i = ans.size()-1; i>=0; i--){
        cout << ans[i] << " ";
    }
}
