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
   IINT(t); while(t--){
   	IINT(n); 
   	VL a(n);
   	CIVEC(a);
    if(n==1){
        CO 1 <<EN;
        CON;
    }
   	SORT(a);
   	L x=a[n-1]-a[0];
   	FOR(i,1,n-1) {
        x= __gcd(x, abs(a[n-1]-a[i]));
        // CO x<<"  gcd"<<EN;
    }
    bool f=0;
    RFOR(i, n-1, 1){
        int tmp= a[i];
        // CO tmp<<EN;
        if(tmp-x!=a[i-1]){
            a.EB(tmp-x);
            f=!f;
            BR;
        }
    }
    if(!f){
        a.EB(a[0]-x);
    } 
    L ans=0;
    FORE(i, a){
        ans+= LL (a[n-1]-i)/x;
    }
    // COVEC(a);
    // CO x <<EN;
    CO ans<<EN;
   }
}

/*
1 3 2 5 4
1 4 6 11 15
*/	