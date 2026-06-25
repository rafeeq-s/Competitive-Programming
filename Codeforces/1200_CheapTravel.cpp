#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m,a,b; cin>>n>>m>>a>>b;
    double tmp= b/m;
    int ans=0;
    if (tmp<a){
        ans+=((n/m)*b);
        if((n%m)*a < b) ans+=((n%m)*a);
        else ans+=b;
    }
    else ans+=(n*a);
    cout<<ans;
}