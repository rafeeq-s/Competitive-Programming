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
    int n, k, p;
    cin>>n>>k>>p;
    vector<int> a(n), b(k);
    for(int &i: a) cin>>i;
    for(int &i: b) cin>>i;
    sort(all(a));
    sort(all(b));
    int mn=INF;
    for(int i=0; i+n-1<k; ++i){
        int mx=-INF;
        for(int j=0; j<n; ++j){
            debug2(i, j)
            debug2(b[i+j],a[j])
            mx=max(mx, abs(b[i+j]-p)+abs(b[i+j]-a[j]));
            debug(mx)
        }
        mn=min(mn, mx);
    }
    cout<<mn<<en;
}

void solveDP(){
    int n, k, p;
    cin>>n>>k>>p;
    vector<int> a(n), b(k);
    for(int &i: a) cin>>i;
    for(int &i: b) cin>>i;
    sort(all(a));
    sort(all(b));
    vector<vector<int>> dp(n+1, vector<int>(k+1, INF));
    dp[0][0]=0;
    f0r(i, 0, n+1){
        f0r(j, 0, k){
            dp[i][j+1]=min(dp[i][j+1], dp[i][j]);
            if(i<n) {
                dp[i+1][j+1]=min(dp[i+1][j+1], max(dp[i][j], abs(b[j]-a[i])+abs(b[j]-p)));
            }
        }
    }
    debug(dp)
    cout<<dp[n][k];
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    // solve();
    solveDP();
}