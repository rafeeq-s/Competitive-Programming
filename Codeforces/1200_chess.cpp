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

int dx[]={-2, -2, -1, -1, +1, +1, +2, +2};
int dy[]={-1, +1, -2, +2, -2, +2, -1, +1};

void solve() {
    string a, b; cin>>a>>b;
    vector<vector<bool>> g(8, vector<bool>(8, 1));
    int rx, ry, kx, ky;
    rx= a[0]-'a';
    ry= a[1]-'1';
    kx= b[0]-'a';
    ky= b[1]-'1';

    f0r(i, 0, 8){
        g[rx][i]=0;
        g[i][ry]=0;
    }
    g[kx][ky]=0;
    f0r(i, 0, 8){
        int x=kx+dx[i];
        int y=ky+dy[i];
        if(x<0 || x>=8 || y<0 || y>=8) continue;
        g[x][y]= 0;
    }
    f0r(i, 0, 8){
        int x=rx+dx[i];
        int y=ry+dy[i];
        if(x<0 || x>=8 || y<0 || y>=8) continue;
        g[x][y]= 0;
    }
    int ans=0;
    f0r(i, 0, 8){
        f0r(j,0,8){
            if(g[i][j]) ++ans;
            // cout<<g[i][j]<<" ";
        }
        // cout<<en;
    }
    cout<<ans<<en;
    
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}
