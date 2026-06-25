#include <bits/stdc++.h>
using namespace std;

#define BISMILLAHIRRAHMANIRRAHIM ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

#define int long long
#define D double
#define DD (D)
#define S string
#define EN "\n"
#define CO cout<<
#define CI cin>>
#define II(x) int x; CI x
#define SS(s) S s; CI s
#define BR break
#define CON continue
#define RE return
#define END RE 0

#define FOR(i, start, n) for(int i = start; i < n; i++)
#define RFOR(i, start, n) for(int i = start; i >= n; i--)
#define FORE(i, x) for(auto &i : x)
#define FOREP(x,y,z) for(auto &[x,y]: z)
#define ALL(x) x.begin(), x.end()
#define SZ(x) x.size()
#define SORT(x) sort(ALL(x))
#define RSORT(x) sort(x.rbegin(), x.rend())
#define REVERSE(x) reverse(ALL(x))
#define CIVEC(vec) FORE(i, vec) CI i
#define CIVEC1(vec) FOR(i, 1, SZ(vec)) CI vec[i]
#define COVEC(vec) FORE(i, vec) CO i << " "; CO EN
#define COVEC1(vec) FOR(i, 1, SZ(vec)) CO i << " "; CO EN
#define COVECP(z) FOREP(x,y,z) CO x<<" "<<y<<EN; CO EN
#define FOUND(i, x) i.find(x)!=i.end()

#define PB push_back
#define EB emplace_back
#define PII pair<int, int>
#define VI vector<int>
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
#define UMSI unordered_map<S,int>
#define UMSB unordered_map<S,bool>
#define MII map<int,int>
#define MIB map<int,bool>
#define MIS map<int,S>
#define MSI map<S,int>
#define MSB map<S,bool>

#define M 1000000007
//int dx[] = {0, 0, +1, -1, -1, -1, +1, +1};
//int dy[] = {+1, -1, 0, 0, -1, +1, -1, +1};
//int dx[] = {0, 0, +1, -1};
//int dy[] = {+1, -1, 0, 0};
#define mx 1e6+1

void solve(){
    II(n);
    VPII lr(mx);
    UMII mp;
    VI a(n+1);
    CIVEC1(a);
    FOR(i, 1, n+1){
        if(mp.count(a[i])){
            lr[a[i]].SE=i;
        }
        else lr[a[i]].FI=lr[a[i]].SE=i;
        mp[a[i]]++;
    }
    int vmx=LLONG_MIN;
    VI can;
    FOREP(x,y,mp){
        if(vmx<y) vmx=y;
    }
    FOREP(x, y, mp){
        if(vmx==y) can.EB(x);
    }
    int l=-1,r=mx;
    FOR(i, 0, SZ(can)){
        int tl= lr[can[i]].FI;
        int tr= lr[can[i]].SE;
        if(tr-tl<r-l)r=tr, l=tl;
    }
    CO l<<" "<<r;
}

signed main(){
    BISMILLAHIRRAHMANIRRAHIM;
    // II(t); while(t--)
    solve();
}

/*
#include <bits/stdc++.h>
 
using namespace std;
 
int c[1001001], f[1001001], i, mn = INT_MAX, l, r, c_mx = 0;
 
main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
 
    int n, a;
    for(cin >> n; ++ i <= n;) {
        cin >> a;
        ++ c[a];
        !f[a] && (f[a] = i);
        if(c_mx < c[a] || (c_mx == c[a] && i - f[a] < mn)) {
            c_mx = c[a];
            l = f[a];
            r = i;
            mn = r - l;
        }
    }
    cout << l << ' ' << r;
}
*/