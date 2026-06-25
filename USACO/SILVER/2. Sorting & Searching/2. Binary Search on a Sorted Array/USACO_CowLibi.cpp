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
#define X FI
#define Y SE.FI
#define Z SE.SE

 struct Graze{
    int x,y,t;
 };
 
bool cant_reach(Graze g1, Graze g2){
    L dt= g1.t - g2.t;
    L dx= g1.x - g2.x;
    L dy= g1.y - g2.y;
    return dt*dt < dx*dx + dy*dy;
}

int main(){
    BISMILLAHIRRAHMANIRRAHIM;
    int g,n; CI g>>n;
    vector<Graze> G(g);
    for(auto &[x,y,t]: G) CI x>>y>>t;
    sort(ALL(G), [&](Graze &a, Graze &b){
        return a.t < b.t;
    });

    VI tt;
    for(auto &[x,y,t]: G) tt.EB(t);
    // COVEC(tt);
    int ans=0;
    while(n--){
        int x,y,t; CI x>>y>>t;
        auto it = upper_bound(ALL(tt), t)-tt.begin();
        Graze temp{x,y,t};
        // CO up<<EN;
        bool f=1;
        if(it<g){
            if(cant_reach(G[it], temp)) f=0;
        }
        if(it!=0){
            if(cant_reach(G[it-1], temp)) f=0;
        }

        if(!f) ++ans;
        // CO f<<EN;
    }
    CO ans;
}

/*

*/