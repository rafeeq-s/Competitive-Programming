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
    int n,m; CI n>>m;
    VL a(n),b(m);
    CIVEC (a);
    CIVEC (b);
    RSORT(a);
    RSORT(b);
    L ans=0;
    if(a[0]>b[m-1]){
        ans+=-1;
    } else if(a[0]==b[m-1]){
        ans+=LL accumulate(ALL(b), 0LL) + 
              accumulate(a.begin()+1, a.end(), 0LL)*m;
    } else{
        ans+=LL accumulate(b.begin(), b.end(), 0LL) + a[0] +
              accumulate(a.begin()+1, a.end(), 0LL)*m - a[1];
    }
    CO ans;
    // int in=0, im=0;
    // while(1){
    //     if (a[in]<=b[im]){
    //         ans+=b[im++];
    //     }
    //     else{
    //         in++;
    //     }
    // }

}

/*

*/