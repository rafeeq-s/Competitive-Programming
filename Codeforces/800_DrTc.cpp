#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n;cin>>n;
        string s; cin>>s;

        int c=0;
        for(auto i: s){
            if(i=='1')++c;
        }

        int ans= (c)*(c-1) + (n-c)*(c+1);
        cout<<ans<<"\n";
    }
}