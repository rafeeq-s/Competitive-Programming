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
    freopen("cardgame.in", "r", stdin);
    freopen("cardgame.out", "w", stdout);
    IINT(n);
    VI b;
    RFOR(i, n*2, 1){
        b.EB(i);
    }
    VI e, ee;
    FOR(i,0,n){
        IINT(x);
        if(i<n/2){
            e.EB(x);
        }
        else ee.EB(x);
        auto it = find(ALL(b), x);
        if (it != b.end()) b.erase(it);
    }
    VI bb(b.begin()+n/2,b.end());
    reverse(ALL(bb));
    RSORT(e);
    SORT(ee);
    // COVEC(b);
    // COVEC(e);
    // COVEC(bb);
    // COVEC(ee);
    int ans=0;
    int l=0, r=n/2-1;
    FORE(i, e){
        if(i>b[l]) r--;
        else{
            l++;
            ans++;
        }
    }
    l=0;
    r=n/2-1;
    FORE(i, ee){
        if(i<bb[l]) r--;
        else{
            l++;
            ans++;
            // CO "mas2 ";
        }
    }
    CO ans;
}

/*

*/