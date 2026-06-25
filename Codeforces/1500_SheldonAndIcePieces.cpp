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

void solve(){
	S t, s; CI t>>s;
	VI tt(10), ss(10);
	FORE(i, t){
		if(i=='5') i='2';
		else if(i=='9') i='6';
		tt[i-'0']++;
	}
	FORE(i, s){
		if(i=='5') i='2';
		else if(i=='9') i='6';
		ss[i-'0']++;
	}
	// COVEC(ss);
	// COVEC(tt);
	int ans=INT_MAX;
	FOR(i,0,10){
		if(tt[i]==0) CON;
		else ans=min(ans, ss[i]/tt[i]);
		// CO i<<" "<<ss[i]/tt[i]<<EN;
	}
	CO ans;
}

int main(){
    BISMILLAHIRRAHMANIRRAHIM;
    // IINT(t); while(t--)
    solve();
}

/*

*/		