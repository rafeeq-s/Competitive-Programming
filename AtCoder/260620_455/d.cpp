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

bool ok(int m, int k, const vector<pair<int, int>>& a){
    int count = 0;
    int last_r = INT_MIN; 
    
    for(auto& baju : a) {
        if (baju.first - last_r >= m) {
            count++;
            last_r = baju.second; 
        }
    }
    return count >= k;
}

void solve() {
    int n,k; cin>>n>>k;
    vector<pair<int, int>> a(n);
    f0r(i, 0, n) cin>>a[i].first>>a[i].second;
    sort(all(a),
    [](pair<int, int> x, pair<int, int> y){
        if(x.second != y.second) return x.second < y.second;
        return x.first > y.first;
    });
    debug(a)
    int l=0, r=1e9, ans=0;
    while(l<=r){
        int m= l+ (r-l)/2;
        if(ok(m, k, a)){
            ans=m;
            l=m+1;
        }
        else{
            r=m-1;
        }
        debug2(l, r)
    }
    cout<<(ans? ans:-1);
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}