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

#define pii pair<int, int>
map<pii, pii> mp;

pii rec(int v, int mx){
    if(v==0) return {0, 0};
    else if(v<10){
        pii ans={1, 0};
        if(v < mx) ans.second=mx-v;
        return ans;
    }
    if(mp.find({v, mx}) != mp.end()) return mp[{v, mx}];
    pii sv= {v, mx};
    int bd= 10;
    while (bd <= v/10) bd*=10;
    pii ans={0,0};
    while(1){
        int hd=v/bd;
        int nmx= max(mx, hd);
        pii cur= rec(v%bd, nmx);
        ans.first+=cur.first;
        v-= v%bd;
        if(cur.second) v-= cur.second;
        else{
            v-=nmx;
            if(nmx)++ans.first;
        }
        if(!hd) break;
    }
    ans.second= -v;
    mp[sv]= ans;
    return ans;
}

void solve() {
    int n; cin>>n;
    pii ans= rec(n, 0);
    cout<<ans.first;
    debug(mp)
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}

/*
0= 128207
1= 128207
2= 128207
3= 128207
4= 128207
5= 128207
6= 124320
7= 121747
8= 118675
9= 111112
*/