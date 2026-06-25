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
    S s; CI s;
    unordered_map<string, int> m;
    FOR(i, 0, s.size()-1){
        S sub = s.substr(i, 2);
        if(sub == "AB") {
            if(m.find("BA") != m.end()){
                if(abs(m["BA"]-i) != 1){
                    CO "YES";
                    return 0;
                }
            }
            if(m.find(sub) == m.end()) {
                m.insert({sub, i});
                continue;
            }
        }   
        if(sub == "BA") {
            if(m.find("AB") != m.end()){
                if(abs(m["AB"]-i) != 1){
                    CO "YES";
                    return 0;
                }
            }
            if(m.find(sub) == m.end()) {
                m.insert({sub, i});
                continue;
            }
        } 

    }
    CO "NO";
}

/*

*/