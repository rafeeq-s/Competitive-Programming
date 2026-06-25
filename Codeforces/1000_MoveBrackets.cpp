#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n,ans=0; cin>>n;
        string s; cin>>s;
        for (auto i: s){
            if(i=='(') ++ans;
            else if (i==')' && ans!=0) ans--;
        }
        cout<<ans<<"\n";
    }
}

/*

*/