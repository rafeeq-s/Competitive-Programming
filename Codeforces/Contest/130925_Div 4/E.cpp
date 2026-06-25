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
        int n, k;
        CI n>>k;
        VI a(n);
        CIVEC(a);
        // CO n<<" "<<(n/k)*k<<EN;
        // if(n != (n/k)*k) {
        //     CO 0<<EN;
        //     CON;
        // }
        VI cnt(n+1), limit(n+1);
        FORE(i, a) cnt[i]++;
        bool f=1;
        for (int v = 1; v <= n; ++v) {
            if (cnt[v] % k != 0) { f=0; BR; }
        }
        if (!f) { 
            CO 0<<EN; 
            CON; 
        }
        for(int i=1; i<=n; i++) limit[i]=cnt[i]/k;

        VI freq(n+1);
        L ans=0;
        int l=0;
        for(int r=0; r<n; ++r){
            int v = a[r];
            ++freq[v];
            while (freq[v] > limit[v]) {
                --freq[a[l]];
                ++l;
            }
            ans += 0LL+(r-l+1);
        }
        CO ans<<EN; 
    }
}

/*

*/