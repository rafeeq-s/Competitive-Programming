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

vector<pair<int, int>> c(3e5+7);
vector<int> p(3e5+7);
vector<int> ans(3e5+7);
// vector<bool> v(3e5+7);

int dfsDes(int cur){
    if(c[cur].first==0){
        ans[cur]=0;
        return 1;
    }

    ans[cur]=dfsDes(c[cur].first) + dfsDes(c[cur].second);
    return ans[cur]+1;
}

void dfsAns(int cur){
    if(ans[cur]==0){
        ans[cur]= (1+ans[p[cur]])%MOD;
        return;
    }
    ans[cur]= (ans[cur]*2) % MOD;
    ans[cur]= (ans[cur]+ ((1+ ans[p[cur]])%MOD)) % MOD;
    dfsAns(c[cur].first);
    dfsAns(c[cur].second);
}

void solve() {
    int n; cin>>n;
    f0r(i, 1, n+1){
        cin>>c[i].first>>c[i].second;
        if(c[i].first){
            p[c[i].first]=i;
            p[c[i].second]=i;
        }
    }
    dfsDes(1);
    dfsAns(1);
    f0r(i, 1, n+1){
        cout<<ans[i]<<" ";
    }
    cout<<en;
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    p[1]=0;
    int t; cin >> t; while(t--)
    solve();
}