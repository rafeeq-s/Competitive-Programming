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
	L n; CI n;
	map<L, L> c;
	FOR(i, 0, n){
		L x; CI x;
		c[x]++;
	}
	set<pair<L,L>> pq;
	FOREP(x, y, c){
		pq.insert({y, x});
	}
	// COVECP(pq);
	// CO pq.rbegin()->FI <<EN;
	L a=0, b=0;
	bool f=1;
	while(!pq.empty()){
		L l=pq.rbegin()->FI;
		L r=pq.rbegin()->SE;
		L sum= l;
		L big= (r+1)/2*l;
		L small= r/2*l;
		if(f){
			a+=big;
			b+=small;
		}
		else{
			a+=small;
			b+=big;
		}
		if(r&1) f=!f;
		pq.erase(*pq.rbegin());
	}
	CO a<<" "<<b<<EN;
}

int main(){
    BISMILLAHIRRAHMANIRRAHIM;
    IINT(t); while(t--)
    solve();
}

/*
2 4

*/