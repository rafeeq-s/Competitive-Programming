#include <bits/stdc++.h>
using namespace std;

#define BISMILLAHIRRAHMANIRRAHIM ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

#define int long long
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
#define FOREP(x,y,z) for(auto &[x,y]: z)
#define ALL(x) x.begin(), x.end()
#define SZ(x) x.size()
#define SORT(x) sort(ALL(x))
#define RSORT(x) sort(x.rbegin(), x.rend())
#define REVERSE(x) reverse(ALL(x))
#define CIVEC(vec) FORE(i, vec) CI i
#define CIVEC1(vec) FOR(i, 1, SZ(vec)) CI vec[i]
#define COVEC(vec) FORE(i, vec) CO i << " "; CO EN
#define COVEC1(vec) FOR(i, 1, SZ(vec)) CO i << " "; CO EN
#define COVECP(z) FOREP(x,y,z) CO x<<" "<<y<<EN; CO EN
#define FOUND(i, x) i.find(x)!=i.end() 

#define PB push_back
#define EB emplace_back
#define PII pair<int, int>
#define VI vector<int>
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
#define UMSI unordered_map<S,int>
#define UMSB unordered_map<S,bool>
#define MII map<int,int>
#define MIB map<int,bool>
#define MIS map<int,S>
#define MSI map<S,int>
#define MSB map<S,bool>

#define M 1000000007

void solve(){
	int n, k; CI n>>k;
	SS(s);
	if(k==1 || k==n){
		CO 1<<EN;
		RE;
	}
	if(s[k]=='#' || s[k-2]=='#'){
		CO min(k, n-k+1)<<EN;
		RE;
	}

	int l=-1, r=-1;
	FOR(i, k, n){
		if(s[i]=='#'){
			r=i+1;
			BR;
		}
	}
	RFOR(i, k-2, 0){
		if(s[i]=='#'){
			l=i+1;
			BR;
		}
	}
	// cout<<l<<" "<<r<<EN;
	// CO EN;
	// CO l<<" "<<r<<EN;
	if(l==-1 && r==-1){
		CO 1<<EN;
		RE;
	}
	int lb= (l==-1? 1: l+1),
		la= k,
		rb= (r==-1? 1: n-r+2),
		ra= n-k+1,
		ans=0;
	// CO lb<<" "<<la<<EN<<rb<<" "<<ra<<EN;
	if(lb==rb) ans=max(rb, lb);
	else if(lb<rb) ans=min(la, rb);
	else ans= min(lb, ra);
	CO ans<<EN;
}

signed main(){
    BISMILLAHIRRAHMANIRRAHIM;
    IINT(t); while(t--)
    solve();
}

/*
1100x00011
*/