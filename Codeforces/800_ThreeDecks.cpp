#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int a,b,c,sum;cin>>a>>b>>c;
        sum=a+b+c;
        if(sum%3==0 && sum/3>=b) cout<<"YES\n";
        else cout<<"NO\n";
    }
}