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

void solveRTE() {
    int n; cin>>n;
    vector<vector<int>> dp(n+1, vector<int>(n+1, 0));
    f0r(i, 0, n){
        int t; cin>>t;
        dp[i+1][t]=1;
    }
    // f0r(i, 1, n+1){
    //     f0r(j, 1, n+1){
    //         cout<<dp[i][j]<<" ";
    //     }
    //     cout<<en;
    // }
    int mxb=0;
    f0r(i, 1, n+1){
        f0r(j, 1, i+1){
            if(j==1){
                debug2(i, j)
                debug(mxb)
                dp[i][1]+=mxb;
                mxb=dp[i][1];
            }
            else{
                dp[i][j]+=dp[i-1][j-1];
                mxb=max(mxb, dp[i][j]);
            }
        }
    }
    cout<<en;
    // f0r(i, 1, n+1){
    //     f0r(j, 1, n+1){
    //         cout<<dp[i][j]<<" ";
    //     }
    //     cout<<en;
    // }
    cout<<n-mxb;
}

void solve() {
    int n; cin>>n;
    vector<int> dp(n+1, -1);
    dp[0]=0;
    int mxs=0;
    f0r(i, 1, n+1){
        int t; cin>>t;

        int j= i-t;
        if(j>=0 && dp[j]!=-1){
            dp[j]++;
            mxs=max(mxs, dp[j]);
        }

        dp[i]=max(dp[i], mxs);
    }
    // debug(dp)
    cout<<n- dp[n];
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}