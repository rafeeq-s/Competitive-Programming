#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n,k,ans;cin>>n>>k;
        if(n>k) k*=ceil((double)n/k);
        ans=ceil((double)k/n);
        cout<<ans<<"\n";
    }
}

/*

*/