#include <bits/stdc++.h>
using namespace std;

#define BISMILLAHIRRAHMANIRRAHIM ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

#define int long long
#define D double
#define DD (D)
#define S string;
#define EN "\n"
#define CO cout<<
#define CI cin>>
#define II(x) int x; CI x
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
//int dx[] = {0, 0, +1, -1, -1, -1, +1, +1};
//int dy[] = {+1, -1, 0, 0, -1, +1, -1, +1};
//int dx[] = {0, 0, +1, -1};
//int dy[] = {+1, -1, 0, 0};

#define no CO "NO\n"; RE
#define yes CO "YES\n"; RE

void solve(){
	II(n);
	int ma= n*(n+1)/2;
	int mi= ma-n;
	VI a(n-1);
	CIVEC(a);
	if(a[n-2] < mi || a[n-2] > ma){no;}
	RFOR(i, n-2, 1) a[i]-=a[i-1];
	// COVEC(a);
	VB v(n+1, 1);
	int anomali=0;
	FORE(i, a){
		if(i>n){
			if(anomali){no;}
			anomali=i;
			CON;
		}
		else if(!v[i]){
			if(anomali){no;}
			anomali=i;
			CON;
		}
		if(v[i]) v[i]=!v[i];
	}
	VI can;
	FOR(i, 1, n+1){
		if(v[i]) can.EB(i);
	}
	if(anomali && can[0]+can[1]!=anomali) {no;}
	else {yes;}
}

signed main(){
	BISMILLAHIRRAHMANIRRAHIM;
	II(t); while(t--)
	solve();
}

/*

*/