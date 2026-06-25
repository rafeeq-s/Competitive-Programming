#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    int ans=0;
    while(t--){
        string tmp; cin>>tmp;
        if(tmp=="++X" || tmp=="X++") ++ans;
        else --ans;
    }
    cout<<ans;
}