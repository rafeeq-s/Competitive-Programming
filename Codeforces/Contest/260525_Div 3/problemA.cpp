#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        string s; cin>>s;
        int x=stoi(s);
        int y=sqrt(x);
        if(y*y==x) cout<<0<<" "<<y<<endl;
        else cout<<-1<<endl;
    }
}