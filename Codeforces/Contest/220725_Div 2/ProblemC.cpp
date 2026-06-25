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

L solve(L n){
    L a = n / 2, b = n / 3, c = n / 5, d = n / 7;
    L ab = n / 6, ac = n / 10, ad = n / 14, bc = n / 15;
    L bd = n / 21, cd = n / 35;
    L abc = n / 30, abd = n / 42, acd = n / 70, bcd = n / 105;
    L abcd = n / 210;
    return n - (a + b + c + d - ab - ac - ad - bc - bd - cd
                + abc + abd + acd + bcd - abcd);
}

int main(){
    BISMILLAHIRRAHMANIRRAHIM;
    IINT(t);
    while(t--){
        L l,r; CI l>>r;
        // CO "l= "<<solve(l);
        // CO " r= "<<solve(r)<<EN;
        CO solve(r)-solve(l-1)<<EN;
    }
}

/*

*/