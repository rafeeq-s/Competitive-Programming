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
    VI a(n),b(m);
    // CIVEC(a);
    L sumA=0;
    FOR(i, 0, n){
        IINT(x);
        sumA+=LL x;
        a[i]=x;
    }
    // CO sumA;
    L sumB=0;
    FOR(i, 0, m){
        IINT(x);
        sumB+=LL x;
        b[i]=x;
    }
    RSORT(b);
    vector<pair<L,L>> c;
    L sumX=0;
    int co=0;
    FOR(i, 0, m){
        if(co==0){
           sumX=LL b[i];
           ++co; 
           CON;
        }
        if(b[i]!=b[i-1]){
            c.EB(sumX, co);
        }
        sumX+=LL b[i];
        ++co;
    }
    c.EB(sumX, co);
    // COVEC(b);
    // for(auto &[x,y]: c){
    //     CO x<<" "<<y<<EN;;
    // }

    int l=0, r=c.size()-1;
    int idx=-1;
    if(DD sumA/n > DD sumB/m){
        CO 0;
        END;
    }
    while(l<r){
        int mid= l+(r-l)/2;

        L tA1=LL n+c[mid].SE;
        L tA2=LL sumA+c[mid].FI;
        double taA= DD tA2/tA1;

        L tB1=LL m-c[mid].SE;
        L tB2=LL sumB-c[mid].FI;
        double taB= DD tB2/tB1;

        // CO "l = " << l << " ; r = " << r << " ; mid = " << mid << EN;
        // CO "tA1 = " << tA1 << " ; tA2 = " << tA2 << EN;
        // CO "tB1 = " << tB1 << " ; tB2 = " << tB2 << EN;
        // CO "avgA = " << avgA << " ; avgB = " << avgB << EN;
        // CO "b[mid] = " << b[mid] << EN;
        // CO "taA = " << taA << " ; taB = " << taB << EN;
        if(taA>taB){
            idx=mid;
            r=mid-1;
        }
        else{
            l=mid+1;
        }
        // CO "idx = " << idx << EN;
        // CO "------------------------" << EN;
    }
    CO (idx==-1? -1: c[idx].FI)<<EN;
}

/*

*/