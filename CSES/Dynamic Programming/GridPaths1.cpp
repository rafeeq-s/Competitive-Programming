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
//    IINT(t); while(t--){}
    IINT(n);
    VS s(n);
    CIVEC(s);
    VVI dp(n+1, VI(n+1));
    if(s[0][0]=='.') dp[1][1]=1;
    int const MOD= 1e9+7;
    FOR(i, 1, n+1){
    	FOR(j, 1, n+1){
    		if(i==1 && j==1) CON;
    		if(s[i-1][j-1]=='.' ){
    			dp[i][j]=(dp[i-1][j]+dp[i][j-1]) % MOD;
    		}
    		// CO dp[i][j]<<" ";
    	}
    	// CO EN;
    }
    CO dp[n][n];
}

/*
4
....
.*..
...*
*...

0 0 0 0 0
0 1 1 1 1
0 1 0 1 2
0 1 1 2 0
0 0 1 3 3

*/	