#include <bits/stdc++.h>
using namespace std;

#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define int long long
#define en "\n"
#define sz(x) (int)(x).size()
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define f0r(i, start, n) for(int i = start; i < n; ++i)
#define f0rr(i, start, n) for(int i = start; i >= n; --i)

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#define debug2(x, y) cerr << #x << " " << #y << " "; _print(x); cerr << " "; _print(y); cerr << endl;
#else
#define debug(x)
#define debug2(x, y)
#endif

void _print(int32_t t) {cerr << t;}
void _print(int t) {cerr << t;}
void _print(unsigned long long t) {cerr << t;}
void _print(string t) {cerr << '"' << t << '"';}
void _print(char t) {cerr << '\'' << t << '\'';}
void _print(const char *t) {cerr << '"' << t << '"';}
void _print(double t) {cerr << t;}
void _print(bool t) {cerr << (t ? "true" : "false");}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(T v);

template <class T, class V> void _print(pair <T, V> p) {
    cerr << "{"; _print(p.first); cerr << ", "; _print(p.second); cerr << "}";
}

template <class T> void _print(T v) {
    cerr << "[ "; 
    for (auto i : v) {
        _print(i); 
        cerr << " ";
    } 
    cerr << "]";
}

const int MOD = 1e9+7;
const int INF = 1e18;

void solve() {
    int n, m, q; cin>>n>>m>>q;
    vector<vector<pair<int, int>>> g(n+1);
    f0r(i, 0, m){
        int u,v,w; cin>>u>>v>>w;
        g[u].emplace_back(v, w);
        g[v].emplace_back(u, w);
    }

    vector<vector<int>> dist(n+1, vector<int>(n+1, INF));
    f0r(i, 1, n+1){
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        dist[i][i]=0;
        pq.push({0, i});
        while(!pq.empty()){
            auto [d, u]=pq.top();
            pq.pop();
            if(d > dist[i][u]) continue;

            for(auto [v, w]: g[u]){
                if(dist[i][u] + w < dist[i][v]){
                    dist[i][v] = dist[i][u] + w;
                    pq.push({dist[i][v], v});
                }
            }
        }
        debug(dist[i])
    }

    while(q--){
        int x, y; cin>>x>>y;
        cout<<(dist[x][y]!=INF? dist[x][y] : -1)<<en;
    }
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}