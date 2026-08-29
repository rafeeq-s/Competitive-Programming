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

void solve() {
    int n, m; cin>>n>>m;
    vector<int> a(n); cin>>a[0];
    f0r(i, 1, n){
        cin>>a[i];
        a[i]=min(a[i], a[i-1]);
    }
    debug(a)
    vector<vector<int>> g(n, vector<int>(m));
    for(auto&row:g) for(auto&i:row) cin>>i;
    for(auto&row:g) sort(rall(row));
    debug(g)

    vector<int> arr(m, -INF);
    int ans= m;
    f0rr(i, n-1, 0){
        vector<int> merged(2*m);
        merge(all(arr), all(g[i]), merged.begin(), greater<int>());
        merged.resize(m);
        arr = move(merged);

        // merge(all(arr), all(g[i]), arr.begin(), greater<>());
        debug(arr)
        vector<int> temp(m); 
        temp[0]=arr[0];
        f0r(j, 1, temp.size()) temp[j]+= temp[j-1]+arr[j];
        debug(temp)
        int cur= lower_bound(all(temp), a[i])-temp.begin()+1;
        debug(cur) 
        ans= min(ans, cur);
        debug(ans)
    }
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
