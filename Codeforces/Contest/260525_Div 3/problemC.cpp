#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int ans=n;
        vector<int> a(n);
        cin>>a[0];
        int flag=0;
        for(int i=1;i<n;i++){
            cin>>a[i];
            if(a[i]-a[flag]<=1 ) {
                --ans;
            }
            else flag=i;
        }
        cout<<ans<<"\n";
    }
}