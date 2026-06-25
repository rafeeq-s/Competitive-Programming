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
//int dx[] = {0, 0, +1, -1};
//int dy[] = {+1, -1, 0, 0};

int MAXN = 200000+1; 
vector<bool> is_prime(MAXN + 1, true);
VVI pfac(MAXN);

void sieve() {
    is_prime[0] = is_prime[1] = false;
    for (int p = 2; p * p <= MAXN; p++) {
        if (is_prime[p]) {
            for (int i = p * p; i <= MAXN; i += p) 
                is_prime[i] = false;
        }
    }

    for (int p = 2; p <= MAXN; p++) {
        if (is_prime[p]) {
            for(int i=p; i<=MAXN; i+=p){
				pfac[i].EB(p);
			}
        }
    }
}

void solve(){
	int n; CI n;
	VI a(n), b(n);
	CIVEC(a);
	CIVEC(b);
	MII ctr;
	
	FORE(i, a){
		FORE(fac, pfac[i]){
			ctr[fac]++;
			if(ctr[fac]>1){
				CO "0\n";
				RE;
			}
		}
	}

	FORE(i, a){
		FORE(fac, pfac[i]) --ctr[fac];
		
		FORE(fac, pfac[i+1]){
			if(ctr[fac]) {
				CO "1\n";
				RE;
			} 
		}
		FORE(fac, pfac[i]) ++ctr[fac];
	}
	CO "2\n";
}

signed main(){
    BISMILLAHIRRAHMANIRRAHIM;
    sieve();
    IINT(t); while(t--)
    solve();
}

/*

*/