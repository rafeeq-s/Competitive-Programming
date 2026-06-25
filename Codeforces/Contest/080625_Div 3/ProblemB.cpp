#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        for(int i=1; i<=n;i++){
            if(i==2) cout<<n<<" ";
            else if(i==n) cout<<2<<" ";
            else cout<<i<<" ";
        }
        cout<<"\n";
    }
}