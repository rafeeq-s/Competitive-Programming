#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b,c; cin>>a>>b>>c;
    int ans=(a+b)*c;
    ans=max(a*(b+c),ans);
    ans=max(a*b*c,ans);
    ans=max((a+b)+c,ans);
    cout<<ans;
}