#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    // cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        long long x;cin>>x;
        long long c=2, ans=3;
        while(c-1<x){
            c*=2;
            ans+=2;
        }

        cout<<ans<<"\n";
    }
}