#include <bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        bool no=1;
        int x,z; cin>>x;
        string ans ="";
        vector<int> idx;
        for(int i=2;i<=n;i++){
            int y; cin>>y;
            if(x!=y){
                no=0;
                ans+=to_string(1)+" "+to_string(i)+"\n";
                z=i;
            }
            else idx.pb(i);
        }
        for(int i: idx) ans+=to_string(z)+" "+to_string(i)+"\n";
        cout<<(no? "NO\n":"YES\n"+ans);
    }
}