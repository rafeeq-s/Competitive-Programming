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

vector<int> parent, sz;
void make_set(int i){
    parent[i] = i;
    sz[i] = 1;
}

int find_set(int i){
    if(parent[i] == i) return i;
    return parent[i] = find_set(parent[i]);
}

void union_set(int i, int j){
    int a = find_set(i);
    int b = find_set(j);
    if(a != b){
        if(sz[a] < sz[b]){
            swap(a, b);
        }
        parent[b] = a;
        sz[a] += sz[b];
    }
}

void solve() {
    int n, m; cin>>n>>m;

    parent.resize(n+1);
    sz.resize(n+1);

    f0r(i, 1, n+1){
        make_set(i);
    }

    f0r(i, 0, m){
        int u, v; cin>>u>>v;
        union_set(u, v);
    }

    vector<int> root;
    f0r(i, 1, n+1){
        if(parent[i] == i) root.emplace_back(i);
    }

    cout<< sz(root)-1 <<en;
    f0r(i, 0, sz(root)-1) cout<<root[i]<<" "<<root[i+1]<<en;
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}