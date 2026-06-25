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
    int n; cin>>n;
    vector<int> a(n), as(n);
    for(auto &i: a) cin>>i;
    as=a;
    sort(all(as));
    int m=as[n/2];
    for(auto &i: a){
        if(i>m) i=1;
        else if(i<m) i=-1;
        else i=0;
    }

    vector<int> dp(n+1, -INF);
    dp[0]=0;
    f0r(i, 0, n){
        int sum=0, z=0;
        for(int j=i; j>=0; --j){
            sum+=a[j];
            z+= a[j]==0;
            if((i-j)%2==0 && abs(sum)<z) dp[i+1]=max(dp[j]+1 , dp[i+1]);
            debug2(sum, z)
            debug2(i, dp[i+1])
        }
    }
    debug(dp);
    cout<<dp[n]<<en;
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