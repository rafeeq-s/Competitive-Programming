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
#define SS(S) S s; CI s
#define BR break
#define CON continue
#define RE return
#define END RE 0

#define FOR(i, start, n) for(int i = start; i < n; i++)
#define RFOR(i, start, n) for(int i = start; i >= n; i--)
#define FORE(i, x) for(auto &i : x)
#define ALL(x) x.begin(), x.end()
#define SORT(x) sort(ALL(x))
#define RSORT(x) sort(x.rbegin(), x.rend())
#define REVERSE(x) reverse(ALL(x))
#define CIVEC(vec) FORE(i, vec) CI i
#define CIVEC0(vec, n) FOR(i, 0, n) CI vec[i]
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

// int main(){
//     BISMILLAHIRRAHMANIRRAHIM;
//     IINT(t);
//     while(t--){
//         IINT(n);
//         IINT(prev); --n;
//         bool hp=1, ans=1;
//         int pGCD=0;
//         while(n--){
//             IINT(now);
//             // CO prev<<" =p ; n= "<<now<<EN;
//             int nGCD=gcd(now,prev);
//             if(nGCD< pGCD){
//                 if(hp) {
//                     hp=0;
//                     pGCD= nGCD;
//                     prev=now;
//                 }
//                 else{
//                     ans=0;
//                     BR;
//                 }
//             }
//             else{
//                 pGCD=nGCD;
//                 prev=now;
//             }
//         }
//         CO (ans? "YES\n":"NO\n");
//     }
    
// }

// int main(){
//     // BISMILLAHIRRAHMANIRRAHIM;
//     IINT(t);
//     while(t--){
//         IINT(n);
//         VI a(n);
//         CIVEC(a);
//         // COVEC(a);
//         int pgcd=0;
//         bool ans=1, hp=1;
//         int idx;
//         FOR(i, 1, n){
//             int ngcd=gcd(a[i-1], a[i]);
//             if(ngcd<pgcd){
//                 if(hp){
//                     hp=0;
//                     idx=i-1;
//                     pgcd=ngcd;
//                 }
//                 else {
//                     ans=0;
//                     BR;
//                 }
//             }
//             else{
//                 pgcd=ngcd;
//             }
//         }
//         if (ans){
//             CO "YES\n";
//             CON;
//         }
//         COVEC(a);
//         a.erase(a.begin() + idx);
//         COVEC(a);
//         pgcd=0;
//         ans=1;
//         FOR(i, 1, n){
//             int ngcd=gcd(a[i-1], a[i]);
//             if(ngcd<pgcd){
//                 ans=0;
//                 BR;
//             }
//             else{
//                 pgcd=ngcd;
//             }
//         }
//         CO (ans? "YES\n":"NO\n");
//     }
// }
bool urut(VI x){
    FOR(i, 1, x.size()-1){
        if(gcd(x[i],x[i-1])> gcd(x[i],x[i+1])) RE 0;
    }
    RE 1;
}

int main(){
    BISMILLAHIRRAHMANIRRAHIM;
    IINT(t);
    while(t--){
        IINT(n);
        VI a(n);
        CIVEC(a);
        VI b;
        FOR(i, 1, n){
            b.EB(gcd(a[i],a[i-1]));
        }
        int idx1,idx2,idx3=-1;
        FOR(i, 1, b.size()){
            if(b[i]<b[i-1]){
                idx1=i-1;
                idx2=i;
                idx3=i+1;
                CON;
            }
        }
        if(idx3==-1) {
            CO "YES\n";
            CON;
        }
        // CO idx1<<" "<<idx2<<" "<<idx3<<EN;
        if(idx1>=0){
            VI c; 
            c=a;
            c.erase(c.begin()+idx1);
            if (urut(c)) {
                CO "YES\n";
                CON;
            }
        }
        if(idx2>=0){
            VI c; 
            c=a;
            c.erase(c.begin()+idx2);
            if (urut(c)) {
                CO "YES\n";
                CON;
            }
        }
        if(idx3<=a.size()-1 ){
            VI c; 
            c=a;
            c.erase(c.begin()+idx3);
            // COVEC(c);
            if (urut(c)) {
                CO "YES\n";
                CON;
            }
        }
        CO "NO\n";
    }
        
}

/*
1
6
5 3 1 4 8 6
*/