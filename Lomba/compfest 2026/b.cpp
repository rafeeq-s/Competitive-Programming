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

unordered_map<char, pair<int, int>> arah = {{'U', {-1, 0}}, {'D', {1, 0}}, {'L', {0, -1}}, {'R', {0, 1}}};

void solve() {
    int n, m; cin>>n>>m;
    vector<string> g(n);
    f0r(i, 0, n) cin>>g[i];
    // debug(g)

    vector<vector<int>> in(n, vector<int>(m));
    vector<pair<int, pair<int, int>>> inn(n*m);
    f0r(i, 0, n) {
        f0r(j,0,m){
            auto [dx, dy]= arah[g[i][j]];
            // debug2(dx, dy)
            int x= dx+i;
            int y= dy+j;

            if(x>=0 && x<n && y>=0 && y<m){
                in[x][y]++;
            }
        }
    }
    // debug(in)
    int ctr=0;
    f0r(i,0,n){
        f0r(j,0,m){
            inn[ctr].first = in[i][j];
            inn[ctr].second.first= i;
            inn[ctr].second.second= j;
            // int a=inn[ctr].first;
            // int b=inn[ctr].second.first;
            // int c=inn[ctr].second.second;
            // cout<<a<<" "<<b<<" "<<c<<en;
            ctr++;
        }
    }
    sort(all(inn));
    // debug(inn)

    vector<vector<bool>> v(n, vector<bool>(m));
    ctr=0;
    int ans=0;
    f0r(i,0, n*m){
        int a= inn[ctr].second.first;
        int b= inn[ctr].second.second;
        int c= inn[ctr].first;
        if(!v[a][b]){
            // debug2(a,b)
            stack<pair<int,int>> st;
            st.push({a, b});
            v[a][b]=1;
            while(!st.empty()){
                auto [xx, yy]= st.top();
                st.pop();

                auto [dx, dy]= arah[g[xx][yy]];
                int x= dx+xx;
                int y= dy+yy;
                if(x>=0 && x<n && y>=0 && y<m){
                    if(!v[x][y]){
                        v[x][y]=1;
                        st.push({x, y});
                    }
                }
            }
            ++ans;
        }
        ctr++;
    }
    cout<<ans;
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}
