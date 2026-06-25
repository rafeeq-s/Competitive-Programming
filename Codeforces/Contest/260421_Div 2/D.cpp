#include <bits/stdc++.h>
using namespace std;

#define BISMILLAHIRRAHMANIRRAHIM ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

#define int long long
#define EN "\n"
#define CO cout<<
#define CI cin>>
#define II(x) int x; CI x
#define SS(s) string s; CI s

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
#define CIVEC2(vec) FORE(i, vec) CIVEC(i)
#define CIVEC21(vec) FOR(i, 1, SZ(vec)) CIVEC1(vec[i])
#define COVEC(vec) FORE(i, vec) CO i << " "; CO EN
#define COVEC1(vec) FOR(i, 1, SZ(vec)) CO vec[i] << " "; CO EN
#define COVECP(z) FOREP(x,y,z) CO x<<" "<<y<<EN; CO EN
#define COVEC2(vec) FORE(i, vec) COVEC(i)
#define COVEC21(vec) FOR(i, 1, SZ(vec)) COVEC1(vec[i])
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

#define M map
#define MII M <int,int>
#define SI set <int>
#define PQ priority_queue
#define PQI PQ <int>
#define RPQI PQ <int, VI, greater<int>> pq;

#define MOD 998244353
//int dx[] = {0, 0, +1, -1, -1, -1, +1, +1};
//int dy[] = {+1, -1, 0, 0, -1, +1, -1, +1};
//int dx[] = {0, 0, +1, -1};
//int dy[] = {+1, -1, 0, 0};
//int dx[] = {+1, 0};
//int dy[] = {0, +1};

int count_rem(int limit, int rem) {
    if (limit < 0 || limit < rem) return 0;
    return (limit - rem) / 4 + 1;
}

int get_freq(int L, int R, int type) {
    if (L > R) return 0;
    if (type == 0) {
        int res = (count_rem(R, 3) - count_rem(L - 1, 3));
        if (L == 0) res++; 
        return res % MOD;
    } else {
        return (count_rem(R, 1) - count_rem(L - 1, 1)) % MOD;
    }
}

void solve() {
    int n, x;cin>>n>>x;

    int l0 = get_freq(0, x - 1, 0);
    int l1 = get_freq(0, x - 1, 1);

    int r0 = get_freq(x, n, 0);
    int r1 = get_freq(x, n, 1);

    int ans = (l0 * r0) % MOD;
    ans = (ans + (l1 * r1)) % MOD;

    cout << (ans + MOD) % MOD << endl;
}

void test(){
    
}

signed main(){
    BISMILLAHIRRAHMANIRRAHIM;
    // II(t); while(t--)
    // solve();
    test();
}

/*
^ (i+4)^ (i+5) ^ (i+6) ^ (i+7)
*/