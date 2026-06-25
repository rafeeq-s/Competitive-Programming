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
	IINT(n);
	vector<VPII> a(n+1, VPII(n+1));
	map<PII,bool> zero2, zero5;
	FOR(i, 1, n+1){
		FOR(j, 1, n+1){
			IINT(x);
			if(x==0){
				a[i][j].FI=a[i][j].SE=1;
				zero2[{i, j}]=1;
				CO "["<<a[i][j].FI<<", "<<a[i][j].SE<<"] ";
				CON;
			}
			while(!(x%2)){
				a[i][j].FI++;
				x/=2;
			}
			while(!(x%5)){
				a[i][j].SE++;
				x/=5;
			}
			CO "["<<a[i][j].FI<<", "<<a[i][j].SE<<"] ";
		}
		CO EN;
	}
	
	vector<vector<char>> dp2(n+1, vector<char> (n+1)), dp5(n+1, vector<char> (n+1));
	zero5=zero2;
	FOR(i,1,n+1){
		FOR(j,1,n+1){
			if(i==1 && j==1) CON;

			PII atas, kiri;
			if(zero2.count({i-1, j})){
				atas=a[i-1][j];
				zero2[{i,j}]=1;
			}
			else if(i==1) atas={INT_MAX, INT_MAX};
			else atas= a[i-1][j];

			if(zero2.count({i, j-1})){
				atas=a[i][j-1];
				zero2[{i,j}]=1;
			}
			else if(j==1) kiri={INT_MAX, INT_MAX};
			else kiri= a[i][j-1];

			if(atas.FI <= kiri.FI){

			}
		}
	}

}

int main(){
    BISMILLAHIRRAHMANIRRAHIM;
    // IINT(t); while(t--)
    solve();
}

/*

*/