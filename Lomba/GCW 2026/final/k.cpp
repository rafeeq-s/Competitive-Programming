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
const int INF = LLONG_MAX;

void solve() {
    int n, m, k; cin>>n>>m>>k;
    vector<int> ans(n+1);
    vector<int> ilit(k+1);
    vector<vector<int>> g(n+1);
    vector<bool> v(n+1);
    vector<int> f(n+1);
    f0r(i, 0, k){
        cin>>ilit[i+1];
    }
    f0r(i, 0, m){
        int u, v; cin>>u>>v;
        g[u].emplace_back(v);
        g[v].emplace_back(u);
    }

    queue<pair<int, int>> q;
    f0r(il, 1, k+1){
        int ilc= ilit[il];
        debug(ilc)
        q.push({ilc, 0});
        v[ilc]=1;
        f[ilc]=ilc;
    }

    while(!q.empty()){
        auto [c,d]= q.front();
        q.pop();
        for(int &nx: g[c]){
            if(!v[nx]){
                ans[nx]=d+1;
                q.push({nx, d+1});
                f[nx]= f[c];
                v[nx]=1;
            }
            else if(f[nx]!=f[c]){
                debug2(c,nx)
                debug2(f[c], f[nx])
                debug(ans[nx])
                debug(ans[c])
                if(ans[f[c]]==0 && ans[f[nx]]==0){
                    ans[f[c]]=ans[f[nx]]= (ans[nx]+ans[c]+1);
                }
                if(ans[f[c]]==0) ans[f[c]]= (ans[nx]+ans[c]+1);
                debug(ans[nx])
                debug(ans[c])
                if(ans[f[nx]]==0)ans[f[nx]]= (ans[nx]+ans[c]+1);
            }
        }
    }
    debug(ans)
    f0r(i, 1, n+1) cout<<(ans[i]? ans[i]:-1)<<" ";
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}