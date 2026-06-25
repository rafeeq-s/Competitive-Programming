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
    IINT(t);
    while(t--){
        int n, m; CI n>>m;
        VI a(n);
        CIVEC(a);
        auto b= a;
        SORT(b);
        int ans=0;
        for(int i=0; i<n && b[i]<=m; i++){
            m-=b[i];
            ++ans;
        }
        if (ans != 0 && ans != n && m + b[ans - 1] >= a[ans]) ++ans;
        CO n-ans+1<<EN;
    }
}

// int main(){
//     BISMILLAHIRRAHMANIRRAHIM;
//     IINT(t);
//     while(t--){
//         int n, m; CI n>>m;
//         VPII a;
//         FOR(i, 1, n+1){
//             IINT(x);
//             a.EB(x, i);
//         }
//         sort(ALL(a), [](const auto& x, const auto& y){
//             if(x.FI != y.FI) RE x.FI < y.FI;
//             RE x.SE > y.SE;
//         });
//         int ans=1, win=0, itr=-1;
//         bool ff=0;
//         for(auto& [x, y]: a){
//             if(m>=x){
//                 m-=x;
//                 y--;
//                 win++;
//                 ff=1;
//             }
//             else{
//                 BR;
//             }
//             itr++;
//             // CO x<<" "<<y<<EN;
//         }
//         int idx=itr;
//         bool f=0;
//         for(int i=idx+1; i<n && ff; i++){
//             if(a[i].FI != a[idx].FI){
//                 if(m+a[itr].FI-a[i].FI>=0 ){
//                     if(a[i].SE>a[itr].SE+1){
//                         idx=i;
//                         f=1;
//                     }
//                 }
//                 else BR;
//             }
//         }
//         if(f){
//             m= m+a[itr].FI-a[idx].FI;
//             a[itr].SE++;
//             a[idx].SE--;
//         }
//         // CO EN;
//         // for(auto& [x, y]: a){
//         //     CO x<<" "<<y<<EN;
//         // }
//         // CO EN;
//         for(auto& [x, y]: a){
//             if(y>win){
//                 ans++;
//             }
//         }
//         CO ans<<EN;
//         // else CO n-win;
//         // CO a[win].SE;
//     }
// }

/*

*/