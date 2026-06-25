#include <bits/stdc++.h>
using namespace std;
using l = long long;
#define ll (l)
#define d (double)

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        l k,a,b,x,y; cin>>k>>a>>b>>x>>y;
        bool s=1;
        if(y<x) s=0;
        l ans=0;
        if(s){
            l tmp=k-a+1;
            if(tmp>0)
            ans+=ceil(d tmp/x);
            k-=ans*x;
            tmp= k-b+1;
            if(tmp>0)
            ans+= ceil(d tmp/y);
        }
        else{
            l tmp=k-b+1;
            if(tmp>0)
            ans+= ceil(d tmp/y);
            k-=ans*y;
            tmp= k-a+1;
            if(tmp>0)
            ans+= ceil(d tmp/x);
        }
        cout<<ans<<"\n";
    }
}

/*

*/