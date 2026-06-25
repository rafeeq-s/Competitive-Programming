#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while (t--){
        int a,b; cin>>a>>b;
        // int n=50;
        // for(int i=0; i<n; i++){
        //     int tmp=a^i;
        //     cout<< tmp <<" ";
        // }
        // cout<<"\n";
        // for(int i=0; i<n; i++){
        //     int tmp=b^i;
        //     cout<< tmp <<" ";
        // }
        // cout<<"\n";
        int tmp=a^b;
        bitset<30> bn(tmp);
        int ans=1;
        // cout<<bn<<endl<<bn[0];
        if (bn[0]){
            cout<<ans<<"\n";
            continue;
        }
        for(int i=1; i<30; i++){
            ans*=2;
            if (bn[i]){
                cout<<ans<<"\n";
                break;
            }
        }
    }
}
// 1100
// 0100

// 111001
// 100101