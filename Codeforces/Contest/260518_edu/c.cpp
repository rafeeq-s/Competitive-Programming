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
    vector<int> a(n);
    for(int &i: a) cin>>i;
    sort(a.rbegin(), a.rend());
    bool f=1;
    int sum=0;
    f0r(i, 0, n){
        if(a[i]!=1) {
            f=0;
        }
        sum+=a[i];
    }
    if(f || (!f && sum<3)) {
        cout<<0<<en;
        return;
    }
    int ans2=0;
    if(n>1 && a[1]==1){
        ans2=a[0];
        int tok= a[0]/2;
        f0r(i, 1, n){
            if(!tok) break;
            ans2+=a[i];
            --tok;
        }
    }
    int tok= 0, ans=0;
    f0r(i, 0, n){
        if(a[i]>1){
            ans+=a[i];
            int tmp= a[i]/2;
            if(--tmp==-1) tmp=0;
            tok+=tmp;
        }
        else{
            if(tok<=0) break;
            ans+=a[i];
            --tok;
        }
    }
    debug2(ans, ans2)
    cout<<max(ans, ans2)<<en;
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t; cin >> t; while(t--)
    solve();
}