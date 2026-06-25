#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        string s; cin>>s;
        int ans=-1, c=1;
        for(int i: s){
            if(i=='L') ++c;
            else {
                ans=max(ans, c);
                c=1;
            }
        }
        ans=max(ans, c);
        cout<<ans<<"\n";
    }
}