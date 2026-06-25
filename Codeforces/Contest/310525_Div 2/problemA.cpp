#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        if(min(a,c)<min(b,d)) cout<<"Flower\n";
        else cout<<"Gellyfish\n";
    }
}