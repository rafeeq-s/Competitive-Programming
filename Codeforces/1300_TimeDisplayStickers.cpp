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

vector<int> a(4);
int bck= 3, frn=2;
bool runbck(){
    if(bck<0) return 0;
    if(a[bck]){
        a[bck]--;
        return 1;
    }
    bck--;
    return runbck();
}
bool runfrn(){
    if(frn<0) return 0;
    if(a[frn]){
        a[frn]--;
        return 1;
    }
    frn--;
    return runfrn();
}

void solve() {
    int n; cin>>n;
    string s; cin>>s;
    a[0]=a[1]=a[2]=a[3]=0;
    bck=3, frn=2;
    for(char &i: s) {
        int idx= i-'0';
        if(idx>=6) a[3]++;
        else if(idx>=2) a[2]++;
        else a[idx]++;
    }
    int mxa=n/4, ans=0;
    bool f=1;
    while(mxa--){
        debug(a)
        if(a[0]){
            a[0]--;
            if(runbck && runfrn() && runbck()) ++ans;
        }
        else if(a[1]>=2){
            a[1]-=2;
            if(runfrn() && runbck()) ++ans;
        }
        else break;
    }
    cout<<ans<<en;
    debug(a)
    debug("")
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t; cin >> t; while(t--)
    solve();
}