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
    L arr[3], n; 
    CI arr[0] >> arr[1] >> arr[2] >> n;
    vector<pair<L, string>> m(n);
    L cnt[3] = {0, 0, 0};
    FORE(i, m){
        IINT(x);
        SS(y);
        i.FI = x;
        i.SE = y;
        if (y == "USB") cnt[0]++;
        else cnt[1]++;
    }
    L ans = 0;
    L temp[3];
    FOR(i, 0, 2) {
        L take = min(arr[i], cnt[i]);
        ans += take;
        cnt[i] -= take;
        arr[i] -= take;
        temp[i] = take;
    }
    cnt[2] = cnt[0] + cnt[1];
    L take = min(arr[2], cnt[2]);
    temp[2]=take;
    ans += take;
    CO ans<<" ";
    ans=0;
    SORT(m);
    for(const auto &[x,y]: m){
        if(y=="USB" && temp[0]!=0){
            ans+= x;
            temp[0]--;
        } 
        else if(y!="USB" && temp[1]!=0){
            ans+= x;
            temp[1]--;
        }
        else if(temp[2]!=0){
            ans+= x;
            temp[2]--;
        }
        if(temp[0]==0 && temp[1]==0 && temp[2]==0){
            BR;
        }
    }
    CO ans;
}

/*

*/