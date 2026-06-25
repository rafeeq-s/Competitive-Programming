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
    int n, h, k; cin>>n>>h>>k;
    vector<int> a(n+1), pref(n+1);
    f0r(i, 1, n+1){
        cin>>a[i];
        pref[i]+=a[i]+pref[i-1];
    }
    int reload= h/pref[n];
    int ans= 0;
    h-= pref[n]*reload;
    // debug(reload)
    debug(pref)
    if(h==0){
        ans+= n*reload;
        ans+= (reload-1)*k;
        cout<<ans<<en;
        return;
    }
    ans+= (n+k)*reload;
    int idx= lower_bound(all(pref), h)-pref.begin();
    debug2(h, ans)
    debug2(idx, a[idx])
    // cout<<"sisa: "<<h<<" , ansnow: "<<ans<<en;
    // cout<<"idx: "<<idx<<" , nilai a[idx]: "<<a[idx]<<en;
    int mxr= max_element(a.begin()+idx, a.end())-a.begin();
    int cmn= INF;
    f0r(i, 1, idx+1){
        cmn=min(cmn, a[i]);
        if(pref[i]-cmn+a[mxr]>=h || pref[i]>= h){
            ans+=i;
            break;
        }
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