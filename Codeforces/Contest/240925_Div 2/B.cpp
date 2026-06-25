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

unordered_map<L,L> nxt; 

L find_white(L x){
    auto it = nxt.find(x);
    if(it == nxt.end()) return x;                
    return it->second = find_white(it->second); 
}
inline void paint_black(L x){
    nxt[x] = find_white(x+1);
}

int main(){
    BISMILLAHIRRAHMANIRRAHIM;
    IINT(t);
    while(t--){
        int n,m; cin>>n>>m;
        SS(s);

        VL init(m);
        CIVEC(init);

        nxt.clear();
        vector<L> blacks;
        blacks.reserve(m + n);

        for(L x: init){
            paint_black(x);
            blacks.push_back(x);
        }

        L idx = 1; 
        for(int i=0;i<n;i++){
            L x = 1;
            for(int j=0;j<=i;j++){
                if(s[j]=='A'){
                    x += 1;
                }else{ 
                    x = find_white(x+1);
                }
            }
            paint_black(x);
            blacks.push_back(x);
        }

        SORT(blacks);
        blacks.erase(unique(blacks.begin(), blacks.end()), blacks.end());

        CO blacks.size() << EN;
        COVEC(blacks);
    }
}