#include <bits/stdc++.h>
using namespace std;
#define tem ios_base::sync_with_stdio(false);cin.tie(NULL)
#define ll long long
#define i int
#define ci cin>>
#define co cout<<
#define FOR(j, n) for(i j=0;j<n;j++)
#define w(t) while(t--)

int main(){
    tem;
    i t; ci t;
    w(t){
        i n; ci n;
        ll sum=0;
        FOR(j, n){
            ll x; ci x;
            if(j==n-1) sum=x-sum;
            else if(j==n-2) sum=x-sum;
            else sum+=x;
        }
        co sum << "\n";
    }
}