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

int maxx(int a, int b, int c){
    return max(a,max(b,c));
}

const int MOD = 1e9+7;
const int INF = LLONG_MAX;

void solve() {
    int n, m; cin>>n>>m;
    vector<int> r(n);
    vector<pair<int, int>> k(m);
    f0r(i, 0, n) cin>>r[i];
    f0r(i, 0, m) cin>>k[i].first>>k[i].second;
    sort(all(r));
    sort(all(k));
    vector<vector<int>> dp(n+1, vector<int>(m+1));
    f0r(i, 1, n+1){
        f0r(j, 1, m+1){
            // debug(dp[i-1][j])
            // debug(dp[i][j-1])
            // debug( dp[i-1][j-1]+ abs(k[j].first-r[i])+k[j].second)
            // debug(k[j-1].first)
            // debug(r[i-1])
            // debug(k[j-1].second)
            dp[i][j]=maxx(dp[i-1][j], dp[i][j-1], dp[i-1][j-1]+ k[j-1].second- abs(k[j-1].first-r[i-1]));
            // cout<<dp[i][j]<<" ";
        }
        // cout<<en;
    }
    cout<<dp[n][m];
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}