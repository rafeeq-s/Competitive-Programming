#include <bits/stdc++.h>
using namespace std;

#define BISMILLAHIRRAHMANIRRAHIM ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

#define int long long
#define EN "\n"
#define CO cout<<
#define CI cin>>
#define II(x) int x; CI x
#define SS(s) S s; CI s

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
#define COVEC1(vec) FOR(i, 1, SZ(vec)) CO vec[i] << " "; CO EN
#define COVECP(z) FOREP(x,y,z) CO x<<" "<<y<<EN; CO EN
#define FOUND(i, x) i.find(x)!=i.end()

#define PB push_back
#define EB emplace_back
#define P pair
#define PII P <int, int>
#define V vector
#define VI V <int>
#define VB V <bool>
#define VVI V <V <int>>
#define VVB V <V <bool>>
#define VPII V <PII>
#define F first
#define S second

#define UM unordered_map
#define UMII UM <int,int>
#define M map
#define MII M <int,int>
#define SI set <int>
#define US unordered_set
#define USI US <int>
#define PQ priority_queue
#define PQI PQ <int>
#define RPQI PQ <int, VI, greater<int>> pq;

#define MOD 1000000007
//int dx[] = {0, 0, +1, -1, -1, -1, +1, +1};
//int dy[] = {+1, -1, 0, 0, -1, +1, -1, +1};
//int dx[] = {0, 0, +1, -1};
//int dy[] = {+1, -1, 0, 0};
//int dx[] = {+1, 0};
//int dy[] = {0, +1};

void solve(){
    II(n);
    VVI a(n);
    FOR(i, 0, n){
        II(q);
        VI temp;
        FOR(j, 0, q){
            II(x);
            temp.EB(x);
        }
        set<int> t;
        RFOR(j, q-1, 0){
            if(!(FOUND(t, temp[j]))) t.insert(temp[j]), a[i].EB(temp[j]);
        }
    }
    set<int> st;
    VI ans;
    VB f(n, 1);
    int ctr=n;
    while(ctr--){
        VI mn={1000001};
        int idx;
        FOR(i, 0, n){
            if(f[i]){
                VI del;
                FOR(j, 0, SZ(a[i])){
                    if((FOUND(st, a[i][j]))) del.EB(j);
                }
                RFOR(x, SZ(del)-1, 0){
                    a[i].erase(a[i].begin()+del[x]);
                }
                if(a[i] < mn){
                    mn=a[i];
                    idx=i;
                }
            }
        }
        f[idx]=0;
        ans.insert(ans.end(), ALL(mn));
        FORE(x, mn) st.insert(x);
    }
    REVERSE(ans);
    RFOR(i, SZ(ans)-1, 0) CO ans[i]<<" ";
    CO EN;
}

signed main(){
    BISMILLAHIRRAHMANIRRAHIM;
    II(t); while(t--)
    solve();
}

/*

*/