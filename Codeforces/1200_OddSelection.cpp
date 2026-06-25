#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n,x; cin>>n>>x;
        int odd=0,evn=0;
        while(n--){
            int tmp; cin>>tmp;
            if(tmp%2==1) ++odd;
            else ++evn;
        }
        bool ans=1;
        if(odd==0) ans=0;
        if(odd<x){
            if(odd%2==0) --odd;
            x-=odd;
            if(evn<x) ans=0;
        }
        else{
            if(x%2==0 && evn==0) ans=0;
        }
        
        if(ans) cout<<"YES\n";
        else cout<<"NO\n";
    }
}