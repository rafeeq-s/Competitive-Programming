#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio;
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n,s; cin>>n>>s;
        int med= (n+2)/2;
        int ans = s/med;
        cout<< ans << "\n";
        }
}