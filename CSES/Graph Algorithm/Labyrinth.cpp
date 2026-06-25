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

int dx[] = {0, 0, +1, -1};
int dy[] = {+1, -1, 0, 0};
// R , L , D , U
char mov[] = {'R', 'L', 'D', 'U'};

void solve() {
    struct xy{
        int x;
        int y;
    };
    map<char, xy> movv;
    movv['L']= {0, +1};
    movv['R']= {0, -1};
    movv['U']= {+1, 0};
    movv['D']= {-1, 0};
    
    int n, m; cin>>n>>m;
    vector<string> g(n);
    pair<int, int> a, b;
    f0r(i, 0, n){
        cin>>g[i];
        f0r(j, 0, m){
            if(g[i][j]=='A') a={i, j};
            else if(g[i][j]=='B') b={i, j};
        }
    }
    int ok=0;
    struct grup{
        int ux;
        int uy;
        int deep;
    };
    queue<grup> q;
    q.push({a.first, a.second, 0});

    while(!q.empty()){
        auto[ux, uy, d]=q.front();
        q.pop();
 
        f0r(i, 0, 4){
            int vx= ux+dx[i];
            int vy= uy+dy[i];
            if(vx<0 || vx>=n || vy<0 || vy>=m) continue;
 
            if(g[vx][vy] == 'B'){
                ok=d+1;
                g[vx][vy] = mov[i];
                break;
            }
            else if(g[vx][vy] == '.'){
                q.push({vx, vy, d+1});
                g[vx][vy] = mov[i];
            }
        }
    }
    debug(g)
    debug(ok)
    vector<char> path;
    if(ok){
        cout<<"YES\n"<<ok<<en;
        auto &[x, y]= b;
        while(g[x][y] != 'A'){
            path.emplace_back(g[x][y]);
            int xx=x, yy=y;
            x+= movv[g[xx][yy]].x;
            y+= movv[g[xx][yy]].y;
        }
        f0rr(i, ok-1, 0) cout<<path[i];
    }
    else{
        cout<<"NO\n";
    }
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}