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
#define UMSI unordered_map<S,int>
#define UMSB unordered_map<S,bool>
#define MII map<int,int>
#define MIB map<int,bool>
#define MIS map<int,S>
#define MSI map<S,int>
#define MSB map<S,bool>

#define M 1000000007
#define F cout.flush()

S mod(int a, int b, int c){
	if(a==0) return "! "+to_string(b)+" "+to_string(c)+"\n";
	return to_string(a)+" "+to_string(b)+" "+to_string(c)+"\n";
}

void solve(){
	IINT(n);
	CO mod(1, 1, n); 
	F;
	L a; CI a;
	
	CO mod(2, 1, n); 
	F;
	L b; CI b;
	
	L diff = b - a; 
	int low = 1, high = n, ans_r = n;
	while(low <= high){ 
		int mid = low + (high - low) / 2;
		
		CO mod(1, 1, mid);
		F;
		L p_mid; CI p_mid;
		
		CO mod(2, 1, mid);
		F;
		L a_mid; CI a_mid;
		
		L mid_diff = a_mid - p_mid;
		
		if (mid_diff == diff) {
			ans_r = mid;
			high = mid - 1;
		} else { 
			low = mid + 1;
		}
	}	
	int ans_l = ans_r - diff + 1;
	
	CO mod(0, ans_l, ans_r);
	F;
}

int main(){
    BISMILLAHIRRAHMANIRRAHIM;
    IINT(t); while(t--)
    solve();
}

/*

*/