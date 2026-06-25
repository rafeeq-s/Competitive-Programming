#include <bits/stdc++.h>
using namespace std;

#define BISMILLAHIRRAHMANIRRAHIM ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

#define int long long
#define EN "\n"
#define CO cout<<
#define CI cin>>
#define II(x) int x; CI x
#define SS(s) string s; CI s

#define FOR(i, start, n) for(int i = start; i < n; i++)
#define RFOR(i, start, n) for(int i = start; i >= n; i--)
#define FORE(i, x) for(auto &i : x)
#define FOREP(x,y,z) for(auto &[x,y]: z)
#define ALL(x) x.begin(), x.end()
#define SZ(x) x.size()
#define SORT(x) sort(ALL(x))
#define RSORT(x) sort(x.rbegin(), x.rend())
#define REVERSE(x) reverse(ALL(x))
#define CIVEC(vec) FORE(i, vec) CI i
#define CIVEC1(vec) FOR(i, 1, SZ(vec)) CI vec[i]
#define CIVEC2(vec) FORE(i, vec) CIVEC(i)
#define CIVEC21(vec) FOR(i, 1, SZ(vec)) CIVEC1(vec[i])
#define COVEC(vec) FORE(i, vec) CO i << " "; CO EN
#define COVEC1(vec) FOR(i, 1, SZ(vec)) CO vec[i] << " "; CO EN
#define COVECP(z) FOREP(x,y,z) CO x<<" "<<y<<EN; CO EN
#define COVEC2(vec) FORE(i, vec) COVEC(i)
#define COVEC21(vec) FOR(i, 1, SZ(vec)) COVEC1(vec[i])
#define FOUND(i, x) i.find(x)!=i.end()

#define PB push_back
#define EB emplace_back
#define P pair
#define PII P <int, int>
#define V vector
#define VI V <int>
#define VB V <bool>
#define VVI V <V <int>>
#define VVB V <V <bool>>
#define VPII V <PII>
#define F first
#define S second

#define M map
#define MII M <int,int>
#define SI set <int>
#define PQ priority_queue
#define PQI PQ <int>
#define RPQI PQ <int, VI, greater<int>> pq;

#define MOD 1000000007
//int dx[] = {0, 0, +1, -1, -1, -1, +1, +1};
//int dy[] = {+1, -1, 0, 0, -1, +1, -1, +1};
//int dx[] = {0, 0, +1, -1};
//int dy[] = {+1, -1, 0, 0};
//int dx[] = {+1, 0};
//int dy[] = {0, +1};

void solve(){
    II(n);
    VI a(n);
    VVI dp(n+1, VI(n+1));
    FOR(i, 0, n){
        cin>>a[i];
        dp[i][i]=1;
    }
    for(int len=2; len<=n; ++len){ 
        for(int l= 0; l+len-1<n; l++){
            int r= l+len-1;
            dp[l][r]=1+dp[l+1][r];
            for(int m=l+1; m<=r; ++m){
                if(a[l]==a[m]) dp[l][r]= min(dp[l][r], dp[l+1][m-1] + dp[m+1][r]);
            }
        }
    }
    cout<<dp[0][n-1];
    // cout<<"\n\n";
    // FOR(i, 0, n){
    //     FOR(j, 0, n){
    //         cout<<dp[i][j]<<" ";
    //     }
    //     cout<<"\n";
    // }
}

signed main(){
    BISMILLAHIRRAHMANIRRAHIM;
    // II(t); while(t--)
    solve();
}

/*

*/