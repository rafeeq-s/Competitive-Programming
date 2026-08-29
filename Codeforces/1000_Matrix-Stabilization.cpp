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

int dx[]= {+1, 0, -1, 0};
int dy[]= {0 ,-1, 0, +1};

void solve() {
    int n, m; cin>>n>>m;
    vector<vector<int>> g(n, vector<int>(m));
    f0r(i, 0, n) f0r(j, 0, m) cin>>g[i][j];

    f0r(i, 0, n){
        f0r(j, 0, m){
            bool f=1;
            int mx=-INF;
            f0r(k, 0, 4){
                int x= i+dx[k], y= j+dy[k];
                if(x>=0 && x< n && y>=0 && y< m){
                    if(g[x][y]>=g[i][j]){
                        f=0;
                        break;
                    }
                    mx= max(mx, g[x][y]);
                } 
            }
            g[i][j]= (f? mx: g[i][j]);
            cout<<g[i][j]<<" ";
        }
        cout<<en;
    }
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t; cin >> t; while(t--)
    solve();
}
