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
        int n,k; CI n>>k;
        // VPII a;
        // FOR(i, 1, n+1){
        //     IINT(x);
        //     a.EB(x, i);
        // }
        // SORT(a);
        // int x=a[n-1].FI;
        // bool f=0, ans=1;
        // int now, before=0;
        // FOR(i, 0, n){
        //     // CO a[i].FI<<" "<<a[i].SE<<EN;
        //     if(k==a[i].SE){
        //         f=!f;
        //         now=i;
        //     }
        //     if(f && a[now].FI!=a[i].FI){
        //         // CO a[i].FI - a[now].FI <<" "<<a[now].FI - before<<EN;
        //         if( a[i].FI - a[now].FI > a[now].FI - before){
        //             ans=0; 
        //             BR;
        //         }
        //         before=a[now].FI;
        //         now=i;
        //     }
        // }
        VI a(n);
        int x;
        FOR(i, 0, n){
            CI a[i];
            if(i==k-1){
                x=a[i];
            }
        }
        SORT(a);
        int maks=0;
        FOR(i, 1, n){
            maks= max(maks, a[i]-a[i-1]);
        }
        // CO maks<<" "<<x<<EN;
        CO (maks>x? "NO":"YES")<<EN;
    }
}

/*

*/