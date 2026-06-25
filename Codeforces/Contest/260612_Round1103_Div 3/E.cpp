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

int mxn= 6e3+7;
vector<vector<bool>> sv(mxn, vector<bool>(mxn));

void solve() {
    int n; cin>>n;
    for(int i=0; i<=n; ++i) {
        fill(sv[i].begin(), sv[i].begin()+n+1, 0);
    }
    vector<int> a(n+1);
    for(int i=1; i<=n; ++i) cin>>a[i];
    int ans=0;
    for(int l=1; l<=n; ++l){
        int mn=INF, mx=-INF;
        vector<bool> vis(mxn, 0);
        for(int r=l; r<=n; ++r){
            mn=min(mn, a[r]);
            mx=max(mx, a[r]);
            if(vis[a[r]]) break;
            vis[a[r]]=1;
            int len= r-l+1;
            if(mx-mn+1 == len){
                sv[len][mn]=1;
                debug2(len, mn)
                if(mn-len>=1 && sv[len][mn-len]){
                    ans=max(ans, len);
                }
                else if(mn+len<=n && sv[len][mn+len]){
                    ans=max(ans, len);
                }
            }
        }
    }
    debug("")
    cout<<ans<<en;
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t; cin >> t; while(t--)
    solve();
}