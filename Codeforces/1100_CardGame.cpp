#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        string s; cin>>s;
        int b=0;
        bool bob=1;
        for(int i=0;i<n;i++){
            if(s[i]=='B') b++;
        }
        if(s[0]=='A' && s[n-1]=='A') bob=0;
        if(s[n-2]=='A' && s[n-1]=='A') bob=0;
        if(n==2 && s[0]=='A') bob=0;
        if(n!=2 && b<2) bob=0;
        if(bob) cout<<"Bob\n";
        else cout<<"Alice\n";
    }
}