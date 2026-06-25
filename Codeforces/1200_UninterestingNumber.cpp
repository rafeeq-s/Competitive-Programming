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
        SS(s);
        int sum=0, two=0, six=0;
        const int mod=9;
        FORE(i, s){
            sum+=(i-'0');
            sum%=mod;
            if(i=='2') two++;
            else if(i=='3')six++;
        }
        six=(six>2? 2: six);
        if(two>8) two=8;
        int temp=(9-sum)%9;
        if(temp&1) temp+=9;
        // CO sum<<" "<<temp<<" "<<two<<" "<<six<<EN;

        while(temp>5 && six){
            temp-=6;
            six--;
        }
        while(temp>1 && two){
            temp-=2;
            two--;
        }
        // CO sum<<" "<<temp<<" "<<two<<" "<<six<<EN;
        CO (!temp? "YES":"NO")<<EN;
    }
}

/*
1  2  3  4  5  6  7  8
8  16 6  14 4  12 2  10  


*/