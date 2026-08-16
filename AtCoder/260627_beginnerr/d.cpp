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
    int n; 
    string s;
    cin>>n>>s;
    vector<int> x(n), y(n-1);
    f0r(i, 0, n) cin>>x[i];
    f0r(i, 0, n-1) cin>>y[i];

    vector<vector<int>> dp(n, vector<int>(2, 0));
    dp[0][0] = (s[0]=='S'? 0: -x[0]); // 0 = sunny
    dp[0][1] = (s[0]=='R'? 0: -x[0]); // 1 = rainy

    f0r(i, 1, n){
        if(s[i]=='S'){
            dp[i][0] = max(dp[i-1][0], dp[i-1][1] + y[i-1]);
            dp[i][1] = max(dp[i-1][0] , dp[i-1][1] ) - x[i];
        }
        else{
            dp[i][0] = max(dp[i-1][0], dp[i-1][1] + y[i-1]) - x[i];
            dp[i][1] = max(dp[i-1][0], dp[i-1][1]);
        }
    }
    // f0r(i, 0, n) cout<<dp[i][0]<<" ";
    // cout<<en;
    // f0r(i, 0, n) cout<<dp[i][1]<<" ";
    // cout<<en;
    
    cout<<max(dp[n-1][0], dp[n-1][1])<<en;
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t; cin >> t; while(t--)
    solve();
}