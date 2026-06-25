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
    map<int, int> id;
    map<int, int> step;
    set<int> can;
    int cur= *min_element(all(a));
    can.insert(cur);
    if(cur==1){
        can.insert(2);
    }
    else{
        while(cur>1){
            if(cur&1){
                ++cur;
            }
            else{
                cur/=2;
            }
            can.insert(cur);
        }
    }
    
    for(int i=0; i<n; ++i){
        int cur= a[i];
        id[cur]++;
        int stp=0;
        if(cur==1){
            ++cur;
            id[cur]++;
            step[cur]++;
            continue;
        }
        while(cur>1){
            ++stp;
            if(cur&1){
                ++cur;
            }
            else{
                cur/=2;
            }
            if(can.find(cur)!=can.end()){
                id[cur]++;
                step[cur]+=stp;
            }
        }
    }
    debug(id)
    debug(step)
    debug(can)
    int ans=LLONG_MAX;
    for(auto &c: can){
        if(id[c]==n) ans=min(ans, step[c]);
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