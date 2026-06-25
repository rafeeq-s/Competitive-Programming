#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin>>n;
    int x=0,y=0,z=0;
    while(n--){
        int xx,yy,zz;cin>>xx>>yy>>zz;
        x+=xx;y+=yy;z+=zz;
    }
    if(x==0 && y==0 && z==0) cout<<"YES\n";
    else cout<<"NO\n";
}