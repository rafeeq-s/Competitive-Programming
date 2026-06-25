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
    int v, vv, t, d; cin>>v>>vv>>t>>d;
    vector<int> a(t);
    a[0]=v; a[t-1]=vv;
    f0r(i, 1, t-1) a[i]=a[i-1]+d;
    f0rr(i, t-2, 1){
        int b=abs(a[i]-a[i+1]);
        if(b<=d) break;
        else if(b<=3*d){
            a[i]-=(b-d);
            break;
        }
        a[i]=a[i+1]+d;
    } 
    int ans=accumulate(all(a), 0LL);
    cout<<ans;
}

void solveDP(){
    int v, vv, t, d; cin>>v>>vv>>t>>d;
    vector<vector<int>> dp(t+1, vector<int>(1001, -INF));
    dp[1][v]=v;
    f0r(i, 2, t+1){
        f0r(j, 0, 1001){
            f0r(k, -d, d+1){
                int curv=j+k;
                if(curv>=0 && curv<=1000){
                    dp[i][j]=max(dp[i][j], dp[i-1][curv] + j);
                }
            }
        }
    }
    cout<<dp[t][vv];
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