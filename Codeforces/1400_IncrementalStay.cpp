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

// void solve(){
// 	IINT(n);
// 	VL a(n*2);
// 	CIVEC(a);
// 	FOR(i, 1, n+1){
// 		L sum=0;
// 		int f=0, b=n*2-1;
// 		FOR(j, 1, i){
// 			sum+=a[b--]-a[f++];
// 		}
// 		while(f<=b){
// 			sum+=a[f+1]-a[f];
// 			f+=2;
// 		}
// 		CO sum<<" ";
// 	}
// 	CO EN;
// }

void solve(){
	IINT(n);
	VL a;
	L t1=0, t2=0;
	FOR(i, 1, n*2+1){
		IINT(t);
		if(i&1) t1+=t;
		else t2+=t;
		a.EB(t);
	}
	L gan, gen;
	FOR(i, 0, n){
		if(i==0){
			gan= t2-t1;
			CO gan<<" ";
		}
		else if(i==1){
			L tmp= a[n*2-i] - a[i-1];
			gen= (t1+tmp)-(t2-tmp);
			CO gen<<" ";
		}
		else{
			if(i&1){
				gen+=2*(a[n*2-i]-a[i-1]);
				CO gen<<" ";
			}
			else{
				gan+=2*(a[n*2-i]-a[i-1]);
				CO gan<<" ";
			}
		}
	}
	CO EN;
}

int main(){
    BISMILLAHIRRAHMANIRRAHIM;
    IINT(t); while(t--)
    solve();
}

/*
1 2 3 4 5 6 7 8
*/		