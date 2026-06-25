#include <bits/stdc++.h>
using namespace std;

#define BISMILLAHIRRAHMANIRRAHIM ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

#define int long long
#define D double
#define DD (D)
#define S string;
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

void solve(){
    int n, m, k; CI n>>m>>k;
    VI a(n+1);
    CIVEC1(a);
    VVI g(n+1);
    FOR(i, 0, m){
        int u, v; CI u >> v;
        g[u].EB(v);
        g[v].EB(u);
    }
    // COVEC(a);
    // FOR(i, 1, n+1){
    //     CO "i= "<<i<<EN;
    //     FORE(j, g[i]){
    //         CO j <<" ";
    //     }
    //     CO EN;
    // }

    VI ans(k+1);
    queue<int> q;
    unordered_set<int> v;
    q.push(1);
    v.insert(1);
    int dist=0;
    VI c={1};
    int sum=0;
    while(!q.empty()){
        int cur= q.front();
        q.pop();
        FORE(i, g[cur]){
            if(!v.count(i)){
                q.push(i);
                v.insert(i);
                sum++;
            }
        }
        // CO cur<<" "<<dist<<EN;

        ans[a[cur]]=dist;
        if(!--c[dist]) {
            dist++;
            c.EB(sum);
            sum=0;
        }
    }
    FOR(i, 1, k+1) CO ans[i]<<" ";
}

signed main(){
    BISMILLAHIRRAHMANIRRAHIM;
    // II(t); while(t--)
    solve();
}

/*

*/