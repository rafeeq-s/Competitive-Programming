#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin>>n;
    vector<bool> v(n+1);
    int piv=1;
    for(int i=1;i<=n;i++){
        int x; cin>>x;
        if(!v[x]){
            cout<< x << " ";
            v[x]=1;
        }
        else{
            while(v[piv]) ++piv;
            cout<<piv<< " ";
            v[piv++]=1;
        }
    }
    cout<< "\n";
}

int main(){
    int t; cin>>t;
    while(t--) solve();
}