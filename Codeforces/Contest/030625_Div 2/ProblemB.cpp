#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> a(10);
    a[0]=1;a[1]=2;
    for(int i=2;i<10;i++){a[i]=a[i-1]+a[i-2];}
    int t; cin>>t;
    while(t--){
        int n,m;cin>>n>>m;
        while(m--){
            int x[3];cin>>x[0]>>x[1]>>x[2];
            sort(x,x+3);
            // cout<<x[0]<<" a "<<x[1]<<" "<<x[2]<<endl;
            // cout<<a[n-2]<<" b "<<a[n-1]<<endl;
            if(x[0]>=a[n-1] && x[1]>=a[n-1] && x[2]>=a[n-1]+a[n-2]) cout<<1;
            else cout<<0;
        }
        cout<<"\n";
    }
}