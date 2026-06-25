#include <bits/stdc++.h>
using namespace std;

#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define int long long
#define en "\n"
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())
#define f0r(i, start, n) for(int i = start; i < n; i++)

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << en
#else
#define debug(x)
#endif

void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(double t) {cerr << t;}

template <class T> void _print(vector <T> v);
template <class T> void _print(vector<vector<T>> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(vector<vector<T>> v) {cerr << "[\n"; for (auto row : v) {cerr << "  "; _print(row); cerr << "\n";} cerr << "]";}

#define MOD 1000000007
const int INF = numeric_limits<int>::max();
//int dx[] = {0, 0, +1, -1, -1, -1, +1, +1};
//int dy[] = {+1, -1, 0, 0, -1, +1, -1, +1};
//int dx[] = {0, 0, +1, -1};
//int dy[] = {+1, -1, 0, 0};
//int dx[] = {+1, 0};
//int dy[] = {0, +1};

void solve() {
    int n, x, y; cin>>n>>x>>y;
    vector<int> a(n);
    for(int &i: a) cin>>i;
    map<pair<int, int>, int> c;

    int ans=0;
    f0r(i, 0, n){
        int mx= a[i]%x;
        int my= a[i]%y;
        int tx= (x-mx)%x;
        int ty= my;

        ans+= c[{tx, ty}];
        c[{mx, my}]++;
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

/*

*/