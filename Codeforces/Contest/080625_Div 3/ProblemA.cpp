#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n,x;cin>>n>>x;
        vector<int> a(n);
        bool flag=0,ans=1;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(x<=0 && flag && a[i]==1){
                ans=0;
            }
            if(a[i]==1 && !flag){
                flag=1;
            }
            if(flag) --x;
        }
        if(ans) cout<<"yes\n";
        else cout<<"no\n";
    }
}