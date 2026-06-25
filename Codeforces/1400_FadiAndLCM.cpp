#include <bits/stdc++.h>
using namespace std;
#define l long long
#define ll (l)
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    l x; cin>>x;
    for(l i=sqrt(x); i>0; i--){
        if(x%i==0) {
            if(ll lcm(i,x/i)==x){
            cout<<ll i<<" "<<ll x/i;
            return 0;
            }
        }
    }
}