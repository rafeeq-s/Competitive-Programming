#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while (t--){
        int n; cin>>n;
        int ans; cin>>ans; --n;
        while(n--){
            int tmp;cin>>tmp;
            ans&=tmp;
       }
        cout<<ans<<"\n";
    }
}