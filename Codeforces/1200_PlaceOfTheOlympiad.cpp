#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n,m,k; cin>>n>>m>>k;
        int tmp=(k+n-1)/n;
        // cout<<"each: "<<tmp<<" ; L: "<<m<<endl;
        cout<<m/(m-tmp+1)<<endl;
    }
}