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
    int n, k; cin>>n>>k;
    vector<int> a(n), m(n);
    for(int&i:a)cin>>i;
    multiset<int> q;
    q.insert(a[0]);
    q.insert(a[1]);
    int ctr=1;
    f0r(i, 2, n){
        if(i!=2){
            auto it= q.find(a[i-3]);
            q.erase(it);
        }
        q.insert(a[i]);
        auto it= q.cbegin();
        advance(it, 1);
        m[ctr]= *it; 
        // debug(m[ctr])
        ctr++;

        // debug(q)
    }
    
    int l=1, r=1e9;
    int ans=0;
    while(l<=r ){
        int mid= l+(r-l)/2;
        int c=0;

        f0r(i, 1, n-1){
            if(m[i]>= mid){
                c++;
                i+=2;
            }
        }

        if(c>= k){
            l=mid+1;
            ans=mid;
        }
        else{
            r=mid-1;
        }
        // debug2(l,r)
        // debug(mid)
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
