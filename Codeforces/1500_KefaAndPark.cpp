#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m; cin>>n>>m;
    vector<bool> a(n+1);
    for (int i=1; i<n+1; i++) {
        int temp;
        cin >> temp;
        a[i] = temp;
    }
    vector<vector<int>> graph(n+1);
    for(int i=1;i<n;i++){
        int x,y;cin>>x>>y;
        graph[x].push_back(y);
        graph[y].push_back(x);
    }
    // for (int i = 0; i < graph.size(); i++) {
    //     cout << i << ": "; // Print the vertex
    //     for (int j : graph[i]) {
    //         cout << j << " "; // Print its adjacent
    //     }
    //     cout << endl; 
    // }
    unordered_map<int,bool> visited;
    stack<pair<int,int>> dist;
    dist.push({1, a[1]}); 
    int ans=0;
    while(!dist.empty()){
        auto [node, cat] = dist.top();
        dist.pop();
        // cout<<node<<" = node,cat = "<<cat<<"\n";
        visited[node]=true;
        if(!a[node]){
            cat=0;
        }
        // if(graph[node].empty()){
        //     // cout<<"plus\n";
        //     ++ans;
        // }
        bool plus=true;
        for(int i=0; i<graph[node].size(); i++){
            if(cat+(a[graph[node][i]]? 1:0)<=m && !visited[graph[node][i]]){
                dist.push({graph[node][i], cat+(a[graph[node][i]]? 1:0)});
            }
            if(!visited[graph[node][i]]) plus=false;
        }
        if(plus) {
            // cout<<node<<" = node plus\n";
            ++ans;
        }
    }
    cout<<ans;
}
// author code
/*
#include<iostream>
#include<math.h>
#include<algorithm>
#include<stdio.h>
#include<map>
#include<vector>
#include<set>
#include<iomanip>
#define F first
#define S second
#define P system("PAUSE");
#define H return 0;
#define pb push_back
using namespace std;
const long long A=100000000000000LL,N=228228;

vector<long long> a[N];
long long c[N],o,x,y,i,j,n,m;

void go(int v,int pr,int k){
	if(k>m)return;
	int ok=1;
	for(int i=0;i<a[v].size();i++)if(a[v][i]!=pr)ok=0,go(a[v][i],v,k*c[a[v][i]]+c[a[v][i]]);
	o+=ok;
}

int main(){
	cin>>n>>m;
	for(i=0;i<n;i++)scanf("%d",&c[i]);
	for(i=1;i<n;i++)scanf("%d%d",&x,&y),x--,y--,a[x].pb(y),a[y].pb(x);
	go(0,-1,c[0]);
	cout<<o<<"\n";
}
*/

// after paraphrasing gpt
/*
#include <bits/stdc++.h>
using namespace std;

// Problem: Count how many leaf nodes are reachable in a tree
// given a maximum allowed consecutive cats (m).

static const int MAXN = 228228;

vector<vector<int>> adj;    // adjacency list
vector<int> hasCat;         // hasCat[i] = 1 if node i has a cat
int n, m;
long long reachableLeaves = 0;

// Depth-first search:
// v: current node
// parent: previous node to avoid going back
// streak: current consecutive cats count
void dfs(int v, int parent, int streak) {
    // If streak exceeds limit, prune this branch
    if (streak > m) return;

    bool isLeaf = true;
    
    for (int u : adj[v]) {
        if (u == parent) continue;  // skip edge back to parent
        isLeaf = false;
        int nextStreak = (hasCat[u] ? streak + 1 : 0);
        dfs(u, v, nextStreak);
    }

    // If no children other than parent, it's a leaf
    if (isLeaf) {
        ++reachableLeaves;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    hasCat.assign(n, 0);
    for (int i = 0; i < n; ++i) {
        cin >> hasCat[i];
    }

    adj.assign(n, {});
    for (int i = 1; i < n; ++i) {
        int x, y;
        cin >> x >> y;
        --x; --y;  // zero-based indexing
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    // Start DFS from root (node 0) with initial streak = hasCat[0]
    dfs(0, -1, hasCat[0]);

    cout << reachableLeaves << "\n";
    return 0;
}
*/
