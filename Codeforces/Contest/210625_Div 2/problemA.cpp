#include <bits/stdc++.h>
using namespace std;

#define BISMILLAHIRRAHMANIRRAHIM ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

using L = long long;
#define LL (L)
using D = double;
#define DD (D)
using S = string;
#define EN "\n"
#define CO cout<<
#define CI cin>>
#define IINT(x) int x; CI x;

#define FOR(i, start, n) for(int i = start; i < n; i++)
#define RFOR(i, start, n) for(int i = start; i >= n; i--)
#define FORE(i, x) for(auto &i : x)
#define ALL(x) x.begin(), x.end()
#define SORT(x) sort(ALL(x))
#define RSORT(x) sort(x.rbegin(), x.rend())
#define REVERSE(x) reverse(ALL(x))
#define CIVEC(vec) FORE(i, vec) CI i;
#define CIVEC0(vec, n) FOR(i, 0, n) CI vec[i];
#define CIVEC1(vec, n) FOR(i, 1, n+1) CI vec[i];
#define COVEC(vec) FORE(i, vec) CO i << " "; CO EN;

#define PB push_back
#define EB emplace_back
#define PII pair<int, int>
#define VI vector<int>
#define VL vector<L>
#define VVI vector<vector<int>>
#define VB vector<bool>
#define VVB vector<vector<bool>>
#define VPII vector<PII>
#define FI first
#define SE second
#define UMII unordered_map<int,int>
#define UMIB unordered_map<int,bool>

bool solve (int l, int b, int ll, int bb, int lll, int bbb){
    if(l==ll && l==lll){
        if(l==b+bb+bbb) return 1;
    }
    else if(l==ll+lll && bb==bbb && l==b+bb) return 1;
    return 0;
}

int main(){
    BISMILLAHIRRAHMANIRRAHIM
    IINT(t);
    while(t--){
        int l,ll,lll,b,bb,bbb; CI l>>b>>ll>>bb>>lll>>bbb;
        bool ans;
        if(l>b){
            ans=solve(l,b,ll,bb,lll,bbb);
        }
        else if(l<b){
            ans=solve(b,l,bb,ll,bbb,lll);
        }
        else ans=0;
        if(ans) CO "YES\n";
        else CO "NO\n";
    }
}

/*

*/