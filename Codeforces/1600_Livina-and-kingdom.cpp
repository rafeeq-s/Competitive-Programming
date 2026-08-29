#include <bits/stdc++.h>
using namespace std;

#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define int long long
#define en "\n"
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
    int n, k; cin>>n>>k;
    vector<vector<int>> g(n+1);
    f0r(i, 0, n-1){
        int u, v; cin>>u>>v;
        g[u].emplace_back(v);
        g[v].emplace_back(u);
    }
    vector<pair<int, int>> v(n+1, {-1, 0});
    auto dfs= [&](auto self, int cur, int d) -> void{
        for(int &nx: g[cur]){
            if(v[nx].first == -1){
                v[nx].first = d+1;
                self(self, nx, d+1);
                v[cur].second+= v[nx].second+1;
            }
        }
    };
    v[1].first=0;
    dfs(dfs, 1, 0);

    sort(all(v), [](pair<int, int> a, pair<int, int> b){
        return a.first - a.second > b.first - b.second;
    });

    int ans=0;
    f0r(i, 0, n){
        if(k){
            if(v[i].first==-1) continue;
            ans+= v[i].first - v[i].second;
            --k;
        }
        else break;
    }
    cout<<ans;
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}
