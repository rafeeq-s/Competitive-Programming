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
#define INPUTVEC0(vec, n) FOR(i, 0, n) CI vec[i];
#define INPUTVEC1(vec, n) FOR(i, 1, n+1) CI vec[i];
#define PRINTVEC(vec) FORE(vec) CO i << " "; CO EN;

#define PB push_back
#define EB emplace_back
#define PII pair<int, int>
#define VI vector<int>
#define VVI vector<vector<int>>
#define VB vector<bool>
#define VVB vector<vector<bool>>
#define VPII vector<PII>
#define FI first
#define SE second
#define UMII unordered_map<int,int>
#define UMIB unordered_map<int,bool>

int main(){
    BISMILLAHIRRAHMANIRRAHIM
    int t; CI t;
    VI a(t);
    VVI ans(t);
    UMIB aa;
    int maks=INT_MIN;
    FORE(i,a) {
        CI i;
        maks=max(maks, i);
    }
    if(maks>1e4) maks=1e4; //paling kecil yg aku temui
    FOR(i, 2, maks){
        FOR(j,0,t){
            if(aa.find(j) != aa.end()) continue;
            if(a[j]%i==0 && a[j]/i!=a[j]){
                ans[j].EB(i); 
                a[j]=a[j]/i;                    
                if(ans[j].size()==2 && a[j]>ans[j][0] && a[j]!=ans[j][1]) {
                    ans[j].EB(a[j]);
                    aa[j]=1;
                }
            }
        }
    }
    FORE(i,ans) {
        if(i.size()==3){
            CO "YES\n";
            FORE(j,i) {
                CO j <<" ";
            }
            CO EN;
        }
        else CO "NO\n";
    }
}

/*

*/