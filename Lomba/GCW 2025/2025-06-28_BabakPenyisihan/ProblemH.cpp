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
#define SS(S) S s; CI s
#define BR break
#define CON continue
#define RE return
#define END RE 0

#define FOR(i, start, n) for(int i = start; i < n; i++)
#define RFOR(i, start, n) for(int i = start; i >= n; i--)
#define FORE(i, x) for(auto &i : x)
#define ALL(x) x.begin(), x.end()
#define SORT(x) sort(ALL(x))
#define RSORT(x) sort(x.rbegin(), x.rend())
#define REVERSE(x) reverse(ALL(x))
#define CIVEC(vec) FORE(i, vec) CI i
#define CIVEC0(vec, n) FOR(i, 0, n) CI vec[i]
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
    int n,w; CI n>>w;
    UMII a;
    FOR(i,0,n){
        int x,y; CI x>>y;
        if(a.find(x)!=a.end()){
            a[x]=max(a[x],y);
        }
        else{
            a.insert({x,y});
        }
    }
    VPII p;
    FORE(i, a){
        p.EB(i.first, i.second);
    }
    // FORE(i, p){
    //     CO i.first<<" "<<i.second<<EN;
    // }
    sort(ALL(p), [](const auto&x, const auto &y){
        double rx= DD x.second/x.first;
        double ry= DD y.second/y.first;
        RE rx > ry;
    });
    // FORE(i, p){
    //     CO i.first<<" "<<i.second<<EN;
    // }
    int ans=-1;
    FOR(i, 0, p.size()){
        int tmp=w, sum=0;
        FOR(j, i, p.size()){
            if(tmp>=p[j].first){
                tmp-=p[j].first;
                sum+=p[j].second;
            }
        }
        ans=max(sum,ans);
    }
    CO ans;
}

/*

*/