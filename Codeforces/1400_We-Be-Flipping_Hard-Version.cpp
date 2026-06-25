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

void solve() {
    int n; cin>>n;
    vector<int> a(n+1), psm(n+1), psp(n+1), ans;
    f0r(i, 1, n+1) cin>>a[i];
    int can=0, idx=0;
    f0r(i, 1, n+1) {
        psm[i] += psm[i-1];
        if (a[i] < 0) {
            psm[i]+=a[i];
        }
        else{
            psp[i]+= abs(psm[i])-a[i];
        }
        if (can < psp[i]){
            can= psp[i];
            idx= i;
        }
    }
    debug(a)
    debug(psm)
    debug(psp)
    debug2(can, idx)
    bool f=1;
    f0rr(i, idx-1, 1){
        if((!f && a[i]<0) || (f && a[i]>0)){
            f= !f;
            ans.emplace_back(i);
        }
    }
    if(can) ans.emplace_back(idx);
    cout<<sz(ans)<<en;
    f0r(i, 0, sz(ans)) cout<<ans[i]<<" ";
    cout<<en;
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t; cin >> t; while(t--)
    solve();
}