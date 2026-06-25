// #include <bits/stdc++.h>
// using namespace std;

// #define BISMILLAHIRRAHMANIRRAHIM ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

// using L = long long;
// #define LL (L)
// using D = double;
// #define DD (D)
// using S = string;
// #define EN "\n"
// #define CO cout<<
// #define CI cin>>
// #define IINT(x) int x; CI x;

// #define FOR(i, start, n) for(int i = start; i < n; i++)
// #define RFOR(i, start, n) for(int i = start; i >= n; i--)
// #define FORE(i, x) for(auto &i : x)
// #define ALL(x) x.begin(), x.end()
// #define SORT(x) sort(ALL(x))
// #define RSORT(x) sort(x.rbegin(), x.rend())
// #define REVERSE(x) reverse(ALL(x))
// #define CIVEC(vec) FORE(i, vec) CI i;
// #define CIVEC0(vec, n) FOR(i, 0, n) CI vec[i];
// #define CIVEC1(vec, n) FOR(i, 1, n+1) CI vec[i];
// #define COVEC(vec) FORE(i, vec) CO i << " "; CO EN;

// #define PB push_back
// #define EB emplace_back
// #define PII pair<int, int>
// #define VI vector<int>
// #define VL vector<L>
// #define VVI vector<vector<int>>
// #define VB vector<bool>
// #define VVB vector<vector<bool>>
// #define VPII vector<PII>
// #define FI first
// #define SE second
// #define UMII unordered_map<int,int>
// #define UMIB unordered_map<int,bool>

// int main(){
//     BISMILLAHIRRAHMANIRRAHIM
//     IINT(t);
//     while(t--){
//         L n,m;CI n>>m;

//         L max_m = n * (n + 1) / 2;

//         if (m < n || m > max_m) {
//             CO -1<<EN;
//             continue;
//         }
//         else {
//             VI a;
//             int turn=n;
//             int res=m;
//             while(turn==res){
//                 int tmp;
//                 if(res>turn*2-2){
//                     tmp=turn;
//                     a.EB(tmp);
//                     turn--;
//                 }
//                 else {
//                     tmp=res-turn+1;
//                     a.EB(tmp);
//                     turn--;
//                 }
//             }
//             // COVEC(a);
//             FOR(i,1,a.size()){
//                 CO a[i-1]<<" "<<a[i]<<EN;
//             }
//         }
//     }
// }

// /*

// */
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

int main(){
    // BISMILLAHIRRAHMANIRRAHIM
    IINT(t);
    while(t--){
        L n,m;CI n>>m;

        L max_m = n * (n + 1) / 2;

        if (m < n || m > max_m) {
            CO -1<<EN;
            continue;
        }
        else {
            int turn=n;
            int res=m;
            int a=0;
            VL ans;
            VB used(n+1);
            while(a!=1){
                a=(res>turn*2-2? turn: res-turn+1);
                ans.EB(a);
                
            }
        }
    }
}

/*

*/