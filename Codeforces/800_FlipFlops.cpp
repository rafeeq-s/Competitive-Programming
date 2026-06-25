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

void solve() {
    int n, c, k; cin>>n>>c>>k;
    vector<int> a(n);
    for(int &i: a) cin>>i;
    sort(all(a));
    f0r(i, 0, n){
        if(a[i]<=c){
            int t=c-a[i];
            c+=a[i]+min(t, k);
            if(t<=k) k-=t;
            else k=0;
            debug2(a[i], c)
            debug2(t, k)
        }
        else break;
    }
    cout<<c<<en;
    debug("")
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

/*
a[i] c 1 36
t k 17 13
a[i] c 2 51
t k 34 13
a[i] c 2 66
t k 49 13
*/