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

int main() {
    BISMILLAHIRRAHMANIRRAHIM
    IINT(n);
    VI a(n);
    CIVEC(a);
    
    int total_ones = 0;
    FORE(num, a) {
        if (num == 1) total_ones++;
    }
    
    if (total_ones == n) {
        CO n-1 << EN;
        return 0;
    }
    
    int max_flip = 0;
    int current = 0;
    
    FORE(num, a) {
        if (num == 0) {
            current++;
        } else {
            current--;
        }
        
        if (current < 0) {
            current = 0;
        }
        
        max_flip = max(max_flip, current);
    }
    
    int ans = total_ones + max_flip;
    CO ans << EN;
    
    return 0;
}