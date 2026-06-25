#include <bits/stdc++.h>
using namespace std;

#define BISMILLAHIRRAHMANIRRAHIM ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

using L = long long;
#define LL (L)
using D = double;
#define DD (D)
using S = string;
#define EN "\n"
#define CO cout<<
#define CI cin>>
#define IINT(x) int x; CI x
#define SS(s) S s; CI s
#define BR break
#define CON continue
#define RE return
#define END RE 0

#define FOR(i, start, n) for(int i = start; i < n; i++)
#define RFOR(i, start, n) for(int i = start; i >= n; i--)
#define FORE(i, x) for(auto &i : x)
#define ALL(x) x.begin(), x.end()
#define SZ(x) x.size()
#define SORT(x) sort(ALL(x))
#define RSORT(x) sort(x.rbegin(), x.rend())
#define REVERSE(x) reverse(ALL(x))
#define CIVEC(vec) FORE(i, vec) CI i
#define CIVEC1(vec, n) FOR(i, 1, n+1) CI vec[i]
#define COVEC(vec) FORE(i, vec) CO i << " "; CO EN

#define PB push_back
#define EB emplace_back
#define PII pair<int, int>
#define VI vector<int>
#define VL vector<L>
#define VS vector<S>
#define VVI vector<vector<int>>
#define VB vector<bool>
#define VVB vector<vector<bool>>
#define VPII vector<PII>
#define FI first
#define SE second
#define UMII unordered_map<int,int>
#define UMIB unordered_map<int,bool>
#define UMIS unordered_map<int,S>
#define UMIS unordered_map<int,S>
#define UMSI unordered_map<S,int>
#define UMSB unordered_map<S,bool>

int main(){
    BISMILLAHIRRAHMANIRRAHIM;
    int n,q; CI n>>q;
    VVI pfx (n+1,  VI(n+1));
    FOR(i, 1, n+1){
        SS(s);
        FOR(j, 1, n+1){
            if(s[j-1]=='*') pfx[i][j]=pfx[i][j-1]+1;
            else pfx[i][j]=pfx[i][j-1];
        }
    }
    while(q--){
        int y,x,yy,xx;
        CI y>>x>>yy>>xx;
        int ans=0;
        FOR(i, min(y, yy), max(y,yy)+1){
            ans+= pfx[i][max(x,xx)]-pfx[i][min(x,xx)-1];
            // CO pfx[max(xx,x)][i]<<" pfx "<<pfx[min(x,xx)-1][i]<<EN;
            // CO max(xx,x)<<" x "<<x<<EN;
            // CO i<<" i "<<EN;
        }
        CO ans<<EN;
    }
    // FOR(i, 0, n+1){
    //     FOR(j, 0, n+1){
    //         CO pfx[i][j]<<" ";
    //     }
    //     CO EN;
    // }

}

/*

*/