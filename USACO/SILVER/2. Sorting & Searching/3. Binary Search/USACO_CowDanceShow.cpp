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

void cek(
    priority_queue<int, VI, greater<int>> pqx, int time){
    while(!pqx.empty()){
        CO pqx.top()<<" ";
        pqx.pop();
    }
    CO ", time= "<<time<<EN;
}

bool isPossible(const VI& a, int t, L m){
    priority_queue<int, VI, greater<int>> pq(a.begin(), a.begin()+m);
    int idx=m;
    int time=0;
    // CO "m= "<<m<<EN;
    // cek(pq, time);
    while(!pq.empty()){
        if(time+ (pq.top()-time) <=t){
            time+=(pq.top()-time);
            if(idx!=a.size()) pq.push(a[idx++]+pq.top());
            pq.pop();
            // cek(pq, time);
        }
        else {
            // CO " IMP, time= "<<time+pq.top()<<EN;
            RE 0;
        }
        // cek(pq);
    }
    // CO " POSSIBLE, time= "<<time<<EN;
    RE 1;
}

int main(){
    BISMILLAHIRRAHMANIRRAHIM;
    freopen("cowdance.in", "r", stdin);
    freopen("cowdance.out", "w", stdout);
    int n, t; CI n>>t;
    VI a(n);
    CIVEC(a);

    int l=1;
    int r=n;
    int ans=-1;
    while(l<=r){
        L m= l+(r-l) / 2;
        if(isPossible(a, t, m)) {
            ans=m;
            r=m-1;
        }
        else l=m+1;
        // CO l<<" "<<m<<" "<<r<<EN;
    }
    CO ans;
}

/*

*/