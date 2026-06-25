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
const int INF = 1e18+7;

void solve() {
    int n, m; cin>>n>>m;
    vector<vector<int>> g(n+1);
    vector<int> vis(n+1);

    f0r(i, 0, m){
        int u, v; cin>>u>>v;
        g[u].emplace_back(v);
        g[v].emplace_back(u);
    }

    bool ok=1;
    f0r(i, 1, n+1){
        if(!vis[i] && ok){
            queue<int> q;
            q.push(i);
            vis[i]=1;
            while(!q.empty() && ok){
                int u= q.front();
                q.pop();
                for(int&v: g[u]){
                    if(vis[v] && vis[v]==vis[u]){
                        bool ok=0;
                        break;
                    }
                    else if(!vis[v]){
                        vis[v]= (vis[u]==1? 2:1);
                        q.push(v);
                    }
                }
            }
        }
    }
    
    f0r(u, 1, n+1){
        for(int&v: g[u]){
            if(vis[u]==vis[v]){
                ok=0;
                break;
            }
        }
        if(!ok) break;
    }

    if(ok){
        f0r(i, 1, n+1) cout<< vis[i]<<" ";
    }
    else cout<<"IMPOSSIBLE";
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}