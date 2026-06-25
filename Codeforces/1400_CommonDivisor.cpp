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
 
void solve(){
	S a, b; CI a>>b;
	if (SZ(a)>SZ(b)) swap(a,b);
	// CO a<<EN<<b<<EN;
	int ans=0;
	FOR(i, 0, SZ(a)){
		if(i==SZ(a)-1 || (a[i+1]==a[0] && !(SZ(a)%(i+1)))){
			// CO i<<EN;
			S div=a.substr(0, i+1);
			bool f=1;
			for(int j=i+1; j<SZ(a); j+=i+1){
				// CO div<<" "<<a.substr(j, i+1)<<"\n";
				if(a.substr(j, i+1)!=div){
					f=0;
					BR;
				}
			}
			if(!f) CON;
			for(int j=0; j<SZ(b); j+=i+1){
				// CO div<<" "<<b.substr(j, i+1)<<"\n";
				if(b.substr(j, i+1)!=div){
					f=0;
					BR;
				}
			}
			if(f) ++ans;
		}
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