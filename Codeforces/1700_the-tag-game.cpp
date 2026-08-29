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
    f0r(i, 0, n){
        int x, y; cin>>x>>y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    vector<int> a(n+1), b(n+1);
    int ans=0;
    auto dfsa = [&](auto&self, int cur, int c) -> void {
        for(int&nx:g[cur]){
            if(nx==1) continue;
            if(!a[nx]){
                a[nx]=c+1;
                self(self, nx, c+1);
            }
        }
    };
    a[1]=0;
    dfsa(dfsa, 1, 0);
    debug(a)
    auto dfsb = [&](auto&self, int cur, int c) -> void {
        ans=max(ans, max(a[cur], b[cur])*2);
        debug2(a[cur],b[cur])
        for(int&nx:g[cur]){
            if(nx==k) continue;
            if(c+1 >= a[nx]) continue;
            if(!b[nx]){
                b[nx]=c+1;
                self(self, nx, c+1);
            }
        }
    };
    b[k]=0;
    dfsb(dfsb, k, 0);
    debug(b)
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
