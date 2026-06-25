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

vector<vector<int>> g(1e5+1);
vector<bool> v(1e5+1);
int ans=0;

int dfs(int c, int cnt){
    debug(c)
    for(int &i: g[c]){
        int tmp=0;
        if(!v[i]){
            v[i]=1;
            tmp= dfs(i, 0);
            debug2(c, tmp)
            if(tmp!=0 && tmp%2==0){
                ++ans;
                tmp=0;
            }
            cnt+=tmp;
        }
    }
    return cnt+1;
}

void solve() {
    int n; cin>>n;
    if(n&1){
        cout<<"-1";
        return;
    }
    f0r(i, 1, n){
        int u, v; cin>>u>>v;
        g[u].emplace_back(v);
        g[v].emplace_back(u);
    }
    v[1]=1;
    dfs(1, 0);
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