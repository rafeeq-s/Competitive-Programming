#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m; cin>>n;
    vector<int> a(n);
    for(auto &i: a) cin>>i;
    cin>>m;
    vector<int>b(m);
    for(int j=0;j<m;j++){
        cin>>b[j];
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());

    int ans=0;
    for(int i=0, j=0;i<n;i++){
        for( ;j<m ;++j){
            while(a[i]<b[j]-1) ++i;
            // cout<<"i= "<<i<<" , j= "<<j<<endl;
            if(abs(b[j]-a[i])<2){
                // cout<<"a[i]= "<<a[i]<<" , b[j]= "<<b[j]<<"\n";
                ++ans;
                ++j;
                break;
            }
        }
    }
    cout<<ans;
}

/*

*/