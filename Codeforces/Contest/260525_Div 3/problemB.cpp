#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        string s; cin>>s;
        int a=0,b=0;
        for(auto i: s){
            if(i=='1')++a;
            else ++b;
        }
        int x=(abs(a-b))/2;
        // cout<<a<<" "<<b<<endl;
        if(k>=x && x%2==k%2) cout<<"yes\n";
        else cout<<"no\n";
    }
}