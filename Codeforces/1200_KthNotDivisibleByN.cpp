#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n,k; cin>>n>>k;
        int ans=k+k/(n-1);
        if(k%(n-1)==0) --ans;
        cout<<ans<<"\n";
    }
}