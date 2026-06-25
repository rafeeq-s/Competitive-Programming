#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<bool> x(180);
    double temp=0;
    for(int i=3; temp<=179 ; i++){
        temp=(double)(i-2)*180/i;
        if(fmod(temp, 1)==0) x[temp]=1;
        // cout<<temp<<" ";
    }
    // cout<<endl;
    int t; cin>>t;
    while(t--){
        int a; cin>>a;
        if(x[a]==1)cout<<"YES\n";
        else cout<<"NO\n";
    }
}