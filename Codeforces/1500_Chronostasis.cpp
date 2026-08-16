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
    multiset<int> np;
    vector<int> p, ans;
    f0r(i, 0, n){
        int x; cin>>x;
        if(x>0)p.push_back(x);
        else np.insert(x);
    }
    sort(rall(p));
    debug(p)
    debug(np)
    int cur=0;
    while(!p.empty() || !np.empty()){
        auto it= np.upper_bound(-cur);
        if(it != np.end()){
            debug(*it)
            cur+= *it;
            np.erase(it);
        }
        else if(p.empty()){
            ans.clear();
            break;
        }
        else{
            debug(p.back())
            cur+= p.back();
            p.pop_back();
        }
        ans.emplace_back(cur);
        debug(p)
        debug(np)
    }
    if(ans.empty()){
        cout<<"-1"<<en;
        return;
    }
    f0r(i,0,n) cout<<ans[i]<<" ";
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
