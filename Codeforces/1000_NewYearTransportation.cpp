#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,t; cin>>n>>t;
    int now=1; bool ans=0;
    for(int i=1;i<=t;i++){
        int tmp; cin>>tmp;
        if(now==t) {
            ans=1;
            break;
        }
        if(now==i) now+=tmp;
    }
    if (ans) cout<<"YES";
    else cout<<"NO";
}