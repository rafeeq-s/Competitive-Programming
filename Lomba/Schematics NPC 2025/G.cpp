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
	VI a(n+1), w(n+1);
	CIVEC1(a);
	CIVEC1(w);
	if(k==1){
		CO *max_element(w.begin()+1, w.end()) << EN;
		return;
	}
	FOR(i, 1, n+1){
		w[i]+=w[i-1];
	}
	// COVEC(a);
	// COVEC(w);
	int streak=1, ans=-1;
	// bool f=1;
	FOR(i, 2, n+1){
		if(a[i]<a[i-1]){
			streak++;
		}
		else{
			streak=1;
		}
		// CO streak<<" "<<i<<EN;
		if(streak>=k){
			// CO "mas\n";
			ans=max(ans, w[i]-w[i-k]);
			// CO w[i]-w[i-k]<<EN;
		}
	}
	// FOR(i, 1, n-k+2){ 
	// 	bool f=1;
	// 	FOR(j, 0, k-1){
	// 		if(a[i+j] <= a[i+j+1]){
	// 			f=0;
	// 			break;
	// 		}
	// 	}
	// 	if(f){
	// 		int mana= w[i+k-1]-w[i-1];
	// 		ans = max(ans, mana);
	// 	}
	// }
	// // CO EN;
	// CO ans<<EN;
	// CO EN;
}

signed main(){
    BISMILLAHIRRAHMANIRRAHIM;
    // IINT(t); while(t--)
    solve();
}

/*
*/