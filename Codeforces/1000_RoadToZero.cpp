#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int a,b,x,y;cin>>x>>y>>a>>b;
        bool cek=(a*2<=b? true: false);
        long long ans=0;
        if(cek){
            ans=(long long)(x+y)*a;
        }
        else{
            ans=(long long)min(x,y)*b;
            ans+=(long long)(max(x,y)-min(x,y))*a;
        }
        cout<<ans<<"\n";
    }
}

/*

*/