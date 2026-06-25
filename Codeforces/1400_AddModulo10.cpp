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

int main(){
    BISMILLAHIRRAHMANIRRAHIM;
    VI a={
    	3, 1, 1, 2, 1, 3,
    	   2, 2, 1, 2, 3,
    	   2, 2, 1, 2, 3,
    	   1, 1, 2, 1
		};
    IINT(t); while(t--){
    IINT(n);
    IINT(tmp);
    int temp= a[tmp%20];
    bool f=1;
    if(temp<3){

    FOR(i, 1, n){
    	IINT(x);
    	if(a[x%20]!=temp){
    		f=0;
    	}
    }
}
	else{
		FOR(i, 1, n){
			IINT(x);
			if(tmp%10==5){
				if(tmp == x || tmp+5 == x){}
				else f=0;
			}
			else{
				if(tmp==x || tmp-5 == x) {}
				else f=0;
			}
		}
	}

    CO (f? "YES":"NO")<<EN;
    }
}

/*

*/	