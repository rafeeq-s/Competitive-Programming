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
    while(t--){
        IINT(n); IINT(k);
        int ans=0;
        bool z=0;
        if(k!=4){
            int maks=-1;
            while(n--){
                IINT(x);
                if(x%k==0) z=1;
                else maks=max (maks, x%k);
            }
            ans=(z? 0: k-maks);
        }
        else {
            int ev=0;
            bool f=0,f2=0;
            while(n--){
                IINT(x);
                if(x%2==0) ++ev;
                if(x%4==0) f=1;
                if(x%4==3) f2=1;
            }
            if(f || ev>1) ans=0;
            else if(ev==1 || f2) ans=1;
            else if(ev==0) ans=2;
        }
        CO ans<<EN;
    }
}

/*

*/