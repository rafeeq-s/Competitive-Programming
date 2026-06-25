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

// void solve(){
//     II(n); int m=n*2;
//     VVI g(3, VI(n+1));
//     FOR(i, 1, 3){
//         FOR(j, 1, n+1) cin>>g[i][j];
//     }
//     vector<vector<pair<int,int>>> dp(3, VPII(n+1));
//     dp[1][1]={g[1][1], g[1][1]};
//     dp[2][1]={min(g[1][1], g[2][1]), max(g[1][1], g[2][1])};
//     FOR(j, 2, n+1){
//         dp[1][j].F= min(dp[1][j-1].F, g[1][j]);
//         dp[1][j].S= max(dp[1][j-1].S, g[1][j]);

//         PII u= {min(dp[1][j].F, g[2][j]), max(dp[1][j].S, g[2][j])};
//         PII l= {min(dp[2][j-1].F, g[2][j]), max(dp[2][j-1].S, g[2][j])};
        
//         // if(j==3){
//         //     cout<<u.F<<" "<<u.S<<EN;
//         //     cout<<l.F<<" "<<l.S<<EN;
//         // }

//         if(u.F*(m-u.S+1) >= l.F*(m-l.S+1)) dp[2][j]=u;
//         else dp[2][j]=l;
//         // dp[2][j].F= min( min(dp[1][j], ), min() )
//     }

//     // FOR(i, 1, 3){
//     //     FOR(j, 1, n+1) cout<<"{"<<dp[i][j].F<<","<<dp[i][j].S<<"}, ";
//     //     cout<<EN;
//     // }
//     int ans= dp[2][n].F*(m-dp[2][n].S+1);
//     cout<<ans<<EN;
// }

const int INF = numeric_limits<int>::max();

void solve(){
    II(n);
    VVI g(3, VI(n+1));
    FOR(i, 1, 3){
        FOR(j, 1, n+1) cin>>g[i][j];
    }
    VPII p(n+1), s(n+1), ps(n+1);
    VI lr(n*2+1, INF);
    s[n] = {g[2][n], g[2][n]};
    RFOR(j, n-1, 1){
        s[j] = {min(s[j+1].F, g[2][j]), max(s[j+1].S, g[2][j])};
    }
    p[1] = {g[1][1], g[1][1]};
    FOR(j, 2, n+1){
        p[j] = {min(p[j-1].F, g[1][j]), max(p[j-1].S, g[1][j])};
    }
    FOR(j, 1, n+1){
        ps[j]= {min(p[j].F, s[j].F), max(p[j].S, s[j].S)};
        lr[ps[j].F]=min(lr[ps[j].F] ,ps[j].S);
        // cout<<j<<": "<< ps[j].F <<" | "<<ps[j].S<<EN;
    }

    int ans=0;
    RFOR(j, n*2-1, 1){
        lr[j]=min(lr[j], lr[j+1]);
    }

    FOR(j, 1, n*2+1){
        if(lr[j]!=INF) ans+=(n*2-lr[j]+1);
        else break;
    }

    // COVEC(lr);
    cout<<ans<<EN;
}

signed main(){
    BISMILLAHIRRAHMANIRRAHIM;
    II(t); while(t--)
    solve();
}

/*

*/