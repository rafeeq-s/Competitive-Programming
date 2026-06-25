#include <bits/stdc++.h>
using namespace std;

#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define int long long
#define en "\n"
#define all(x) (x).begin(), (x).end()
#define f0r(i, start, n) for(int i = start; i < n; ++i)
#define f0rr(i, start, n) for(int i = start; i >= n; --i)

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#define debug2(x, y) cerr << #x << " " << #y << " "; _print(x); cerr << " "; _print(y); cerr << endl;
#else
#define debug(x)
#define debug2(x, y)
#endif

// Tipe data primitif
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
    int n; cin>>n;
    int a=4, b=2, c=1;
    vector<int> dp(8, INF);
    f0r(i, 0, n){
        int x; 
        string y;
        cin>>x>>y;
        int t=0;
        for(char &ch: y){
            if(ch=='A') t+=a;
            else if(ch=='B') t+=b;
            else t+=c;
        }
        debug(t)
        dp[t]=min(dp[t], x);
    }
    debug(dp)
    f0r(i, 1, 8+1){
        f0r(j, 1, 8+1){
            f0r(k, 1, j){
                if((j|k)==i) dp[i]=min(dp[i], dp[j]+dp[k]);
            }
        }
    }
    debug(dp)
    if(dp[7]==INF) dp[7]=-1;
    cout<<dp[7];
}

void solve2(){
    int n; cin>>n;
    int a=4, b=2, c=1;
    vector<int> dp(8, INF);
    f0r(i, 0, n){
        int x; 
        string y;
        cin>>x>>y;
        int t=0;
        for(char &ch: y){
            if(ch=='A') t+=a;
            else if(ch=='B') t+=b;
            else t+=c;
        }
        debug(t)
        dp[t]=min(dp[t], x);
        f0r(j, 1, 8){
            if(dp[j]!=INF) dp[j|t]=min(dp[j|t], dp[j]+dp[t]);
        }
    }
    debug(dp)
    if(dp[7]==INF) dp[7]=-1;
    cout<<dp[7];
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    // solve();
    solve2();
}