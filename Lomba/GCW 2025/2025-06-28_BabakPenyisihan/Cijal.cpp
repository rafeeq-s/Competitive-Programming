#include<bits/stdc++.h>
using namespace std;
#define ll long long

void dfs(int node, vector<int> &visited, vector<vector<int>> &adj) {
    if(visited[node]) return;
    visited[node] = 1;
    for (auto it : adj[node]) {
        if (!visited[it]) {
            dfs(it, visited, adj);
        }
    }
}

void solve(){
    int n;
    cin >> n;
    vector<vector<int>> tanah(n);
    for(int i = 0; i < n; i++){
        vector<int> input(4);
        cin >> input[0] >> input[1] >> input[2] >> input[3];
        tanah[i] = (input);
    }

    // for(vector<int> it : tanah){
    //     for(int it2 : it){
    //         cout << " - " << it2;
    //     }
    //     cout << "\n";
    // }

    vector<vector<int>> adj(n);

    for(int i = 0; i < n; i++){
        for(int j = i+1; j < n; j++){
            if((tanah[i][0] < tanah[j][2]) // A.left < b.right
                && (tanah[i][2] > tanah[j][0]) // A.right  > B.left
                && (tanah[i][3] > tanah[j][1]) // A.top > B.bottom
                && (tanah[i][1] < tanah[j][3])){ // A.bottom < B.top
                cout << "Collision between " << i << " and " << j << "\n";
                adj[i].push_back(j);
                adj[j].push_back(i);
            }
        }
    }

    for(vector<int> it : adj){
        for(int it2 : it){
            cout << "-> " << it2;
        }
        cout << "\n";
    }

    int res = 0;
    vector<int> visited(n,0);
    for(int i = 0; i < n; i++){
        if(adj[i].size() == 0 || visited[i]) continue;
        res++;
        dfs(i, visited, adj);
    }
    cout << res;
}

int main(){
    solve();
    return 0;
}
