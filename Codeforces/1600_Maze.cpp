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
//int dx[] = {0, 0, +1, -1, -1, -1, +1, +1};
//int dy[] = {+1, -1, 0, 0, -1, +1, -1, +1};
int dx[] = {0, 0, +1, -1};
int dy[] = {+1, -1, 0, 0};

void solve(){
	int n, m, k; CI n>>m>>k;
	VS g(n);
	CIVEC(g);
	// COVEC(g);
	VVB vst(n, VB(m, 0));
	stack<pair<int, int>> s;
	bool f=0;
	FOR(i, 0, n){
		FOR(j, 0, m){
			if(g[i][j]=='.'){
				s.push({i, j});
				// CO i<<" "<<j<<EN;
				f=1;
				BR;
			} 
		}
		if(f) BR;
	}
	while(!s.empty()){
		int ctr=0;
		int ti=s.top().FI,
			tj=s.top().SE;
		FOR(x, 0, 4){
			int ni= ti +dx[x];
			int nj= tj +dy[x];
			if(ni>=0 && ni<n && nj>=0 && nj<m){
				// CO "Check in "<<ti<<" "<<tj<<": "<<ni<<" "<<nj<<"| ";
				if(vst[ni][nj]){}
				else if(g[ni][nj]=='.'){
					s.push({ni, nj});
					ctr++;
					vst[ni][nj]=1;
					// CO "True";
				}
				// CO EN;
			}
		}
		// CO EN;
		if(ctr==0){
			if(k>0){
				g[ti][tj]='X';
				k--;
			}
			s.pop();
		}
		vst[ti][tj]=1;
		// s.pop();
	}
	// FOR(i, 0, n){
	// 	FOR(j, 0, m){
	// 		CO vst[i][j]<<" ";
	// 	}
	// 	CO EN;
	// }
	// while(!s.empty()){
	// 	CO s.top().FI<<" "<<s.top().SE<<EN;
	// 	s.pop();
	// }
	FORE(i, g) CO i <<EN;
}

signed main(){
    BISMILLAHIRRAHMANIRRAHIM;
    // IINT(t); while(t--)
    solve();
}

/*

*/