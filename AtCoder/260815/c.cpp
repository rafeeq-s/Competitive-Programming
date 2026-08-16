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
    int n; cin>>n;
    vector<int> a(n);
    for(int&i:a) cin>>i;
    sort(all(a));
    int val=INF, l=-1, r=-1, idx=-1, ans=0;
    f0r(i, 0, n){
        if(abs(a[i]) < abs(val)){
            // debug2(abs(a[i]), abs(val))
            // debug2(i, a[i])
            idx=i;
            val= a[i];
            l=(i-1>=0? i-1: -1);
            r=(i+1<n?  i+1: -1);
            ans= abs(val);
        }
    }
    debug(a)
    // debug2(idx, val)
    // debug2(l, r)
    debug(ans)
    while(l!=-1 || r!=-1){
        debug2(idx, val)
        debug2(l, r)
        // debug2(abs(val-a[l]), abs(val-a[r]))
        if(l!=-1 && (r==-1 || abs(val-a[l]) <= abs(val-a[r]))){
            debug(l)
            ans+= abs(val-a[l]);
            idx=l;
            l=(l-1>=0? l-1: -1);
        }
        else{
            debug(r)
            ans+= abs(val-a[r]);
            idx=r;
            r=(r+1<n?  r+1: -1);
        }
        val=a[idx];
        debug(ans)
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