// https://codeforces.com/problemset/problem/2121/A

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
#define INPUTVEC0(vec, n) FOR(i, 0, n) CI vec[i];
#define INPUTVEC1(vec, n) FOR(i, 1, n+1) CI vec[i];
#define PRINTVEC(vec) FORE(vec) CO i << " "; CO EN;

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
        IINT(n);
        S s; CI s;
        bool ans=0;
        unordered_map<char,bool> mem;
        mem[s[0]]=1;
        mem[s[n-1]]=1;
        FOR(i, 1, n-1){
            if(mem.find(s[i]) != mem.end()){
                ans=1; break;
            }
            else mem[s[i]]=1;
        }
        CO (ans? "YES\n": "NO\n");
    }
}

/*

*/