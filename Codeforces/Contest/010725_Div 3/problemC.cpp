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
    IINT(t);
    while(t--){
        int n,maks=-1,mini=INT_MAX; CI n;
        VI a(n);
        FOR(i, 0, n){
            CI a[i];
            maks=max(maks, a[i]);
            mini=min(mini, a[i]);
        }
        VI premin(n),sufmax(n);
        premin[0]=a[0];
        FOR(i, 1, n){
            premin[i]=min(premin[i-1], a[i]);
        }
        sufmax[n-1]=a[n-1];
        RFOR(i, n-2, 0){
            sufmax[i]=max(sufmax[i+1], a[i]);
        }
        S ans;
        FOR(i, 0, n){
            // CO a[i]<<" "<<tmp<<EN;
            if(i==0 || i==n-1 || a[i]==maks || a[i]==mini) {
                ans+='1';
            }
            else{
                if(premin[i] == a[i] || sufmax[i] == a[i]) ans+='1';
                else ans+='0';
            }
        }
        CO ans<<EN;
    }
}

/*
5
7
1 2 3 9 6 5 4
7
1 2 3 9 4 5 6
7
9 2 3 5 4 6 1 
9
9 8 7 6 5 4 3 2 1
9
8 9 7 6 5 4 3 2 1
*/