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

int dx[]= {+1, -1, +0, +0};
int dy[]= {+0, +0, +1, -1};
//          D,  U,  R,  L
char mov[]= {'D', 'U', 'R', 'L'};

void solve() {
    int n, m; cin>>n>>m;
    vector<vector<char>> g(n, vector<char>(m));
    f0r(i, 0, n) f0r(j, 0, m) cin>>g[i][j];

    // f0r(i, 0, n){
    //     f0r(j, 0, m){
    //         cout<<g[i][j];
    //     }
    //     cout<<"\n";
    // }

    vector<vector<int>> vm(n, vector<int>(m, INF)), va(n, vector<int>(m, INF));

    queue<pair<int, int>> qm, qa;
    f0r(i, 0, n){
        f0r(j, 0, m){
            if(g[i][j] == 'M') qm.push({i, j}), vm[i][j]=0;
            else if(g[i][j] == 'A') qa.push({i, j}), va[i][j]=0;
        }
    }

    while(!qm.empty()){
        auto[ux, uy]= qm.front();
        qm.pop();

        for(int i=0; i<4; ++i){
            int vx= ux+dx[i];
            int vy= uy+dy[i];

            if(vx<0 || vx>=n || vy<0 || vy>=m || g[vx][vy]=='#') continue;

            if(vm[vx][vy] == INF){
                vm[vx][vy] = vm[ux][uy]+1;
                qm.push({vx, vy});
            }
        }
    }

    int ok=-1;
    int ax, ay;
    while(!qa.empty() && ok==-1){
        auto[ux, uy]= qa.front();
        qa.pop();

        if(ux == 0 || ux == n-1 || uy ==0 || uy == m-1){
            ok= va[ux][uy];
            ax= ux;
            ay= uy;
            break;
        }

        debug2(ux, uy)
        for(int i=0; i<4; ++i){
            int vx= ux+dx[i];
            int vy= uy+dy[i];
            
            if(vx<0 || vx>=n || vy<0 || vy>=m || g[vx][vy]=='#') continue;

            if(va[vx][vy] == INF && vm[vx][vy] > va[ux][uy]+1 ){
                va[vx][vy] = va[ux][uy]+1;
                g [vx][vy] = mov[i];

                if(vx == 0 || vx == n-1 || vy ==0 || vy == m-1){
                    ok= va[vx][vy];
                    ax= vx;
                    ay= vy;
                    break;
                }
                qa.push({vx, vy});
            }
        }
    }

    // f0r(i, 0, n){
    //     f0r(j, 0, m){
    //         cout<<g[i][j];
    //     }
    //     cout<<"\n";
    // }
    // cout<<en;
    // f0r(i, 0, n){
    //     f0r(j, 0, m){
    //         cout<<va[i][j]<<" ";
    //     }
    //     cout<<"\n";
    // }
    // cout<<en;
    // f0r(i, 0, n){
    //     f0r(j, 0, m){
    //         cout<<vm[i][j]<<" ";
    //     }
    //     cout<<"\n";
    // }

    if(ok == -1) cout<<"NO";
    else{
        cout<<"YES\n"<<ok<<en;
        vector<char> ans;
        while(g[ax][ay] != 'A'){
            ans.emplace_back(g[ax][ay]);

            if(g[ax][ay] == 'D') --ax;
            else if(g[ax][ay] == 'U') ++ax;
            else if(g[ax][ay] == 'R') --ay;
            else ++ay;
        }

        f0rr(i, ok-1, 0) cout<<ans[i];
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