#include <bits/stdc++.h>
using namespace std;

#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define int long long
#define en "\n"
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())
#define f0r(i, start, n) for(int i = start; i < n; i++)

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#define debug2(x, y) cerr << #x << " " << #y << " "; _print(x); cerr << " "; _print(y); cerr << endl;
#else
#define debug(x)
#define debug2(x, y)
#endif

void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(vector<vector<T>> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(vector<vector<T>> v) {cerr << "[\n"; for (auto row : v) {cerr << "  "; _print(row); cerr << "\n";} cerr << "]";}

const int MOD = 1e9+7;
const int INF = 1e18+7;

void _solve() {
    int n; cin>>n;
    multiset<int> a;
    for(int i=0; i<n; i++){
        int x; cin>>x;
        a.insert(x);
    }
    int ans=0;
    while(true){
        cout<<ans<<" | ";
        auto it= a.find(ans);
        if(it!=a.end()){
            ans++;
            a.erase(it);
        }
        else{
            auto itt= a.lower_bound(2*ans+1);
            if(itt!=a.end()){
                ans++;
                a.erase(itt);
            }
            else{
                break;
            }
        }
        for(auto &i: a) cout<<i<<" ";
        cout<<en;
        // 0 1 2 3 4 5
        // 0 1 2 3 4 5 |   3 4 8 9 9 
        // 5 -> 5 
        // 4 -> 4
        // 3 -> 3
        // 2 -> 3
        // 1 -> 4
        // 0 -> 8

    }
    
    cout<<ans<<en;
}

bool ok(int m, vector<int> &x){
    multiset<int> a(all(x));
    for(int i=m; i>=0; --i){
        auto it= a.find(i);
        if(it!=a.end()){
            a.erase(it);
        }
        else{
            auto itt= a.lower_bound(2*i+1);
            if(itt!=a.end()){
                a.erase(itt);
            }
            else{
                // break;
                return 0;
            }
        }
    }
    return 1;
}

void solve(){
    int n; cin>>n;
    vector<int> a(n);
    for(auto &i: a) cin>>i;

    int l=0, r=n-1;
    while(l<=r){
        int m=l+(r-l)/2;
        if(ok(m, a)) l=m+1;
        else r=m-1;
    }
    cout<<l<<en;
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t; cin >> t; while(t--)
    solve();
    return 0;
}