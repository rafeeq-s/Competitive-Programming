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
    freopen("hps.in", "r", stdin);
    freopen("hps.out", "w", stdout);
    IINT(n);
    VVI a(n+1, VI (3, 0));
    FOR(i, 1, n+1){
        char x; CI x;
        a[i][0]=a[i-1][0];
        a[i][1]=a[i-1][1];
        a[i][2]=a[i-1][2];
        if(x=='H') a[i][0]++;
        else if(x=='P') a[i][1]++;
        else a[i][2]++;
    }
    // FOR(i, 1, n+1){
    //     FOR(j, 0, 3){
    //         CO a[i][j]<<" ";
    //     }
    //     CO EN;
    // }
    int ans=-1;
    FOR(i, 1, n+1){
        FOR(j, 0, 3){
            FOR(k, 0, 3){
                // CO j<<" =j,k= "<<k<<EN;
                if (j==k) CON;
                int sum = a[i][j] + (a[n][k] - a[i-1][k]);
                ans=max(ans, sum);
            }
        }
    }
    CO ans;
}

/*

*/