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
        IINT(n);
        VI a(n);
        int ans=INT_MAX;
        int mini=ans, maks=-10;
        FOR(i,0,n){
            CI a[i];
            if(mini-2<a[i] && a[i]<maks+2){
                // CO "mas "<<i<<EN;
                int x=INT_MAX, y=-10;
                RFOR(j,i-1,0){
                    if(abs(a[j]-a[i])<=1){
                        ans=min(ans,i-j-1);
                        // CO "mas1 "<<j<<EN;
                        break;
                    }
                    x=min(x,a[j]);
                    y=max(y, a[j]);
                    if(x-2<a[i] && a[i]<y+2){
                        ans=min(ans,i-j-1);
                        // CO "mas2 "<<j<<EN;
                        break;
                    }
                    // CO "X= "<<x<<" , Y= "<<y<<EN;
                }
            }
            mini=min(mini,a[i]);
            maks=max(maks, a[i]);
        }
        RFOR(i,n-1,0){
            if(mini-2<a[i] && a[i]<maks+2){
                // CO "mas "<<i<<EN;
                int x=INT_MAX, y=-10;
                FOR(j,i+1,n){
                    if(abs(a[j]-a[i])<=1){
                        ans=min(ans,j-i-1);
                        // CO "mas1 "<<j<<EN;
                        break;
                    }
                    x=min(x,a[j]);
                    y=max(y, a[j]);
                    if(x-2<a[i] && a[i]<y+2){
                        ans=min(ans,j-i-1);
                        // CO "mas2 "<<j<<EN;
                        break;
                    }
                    // CO "X= "<<x<<" , Y= "<<y<<EN;
                }
            }
            mini=min(mini,a[i]);
            maks=max(maks, a[i]);
        }
        CO (ans==INT_MAX? -1: ans)<<EN;
    }
}

/*

*/