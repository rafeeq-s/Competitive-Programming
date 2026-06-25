#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        int n;cin>>n;
        vector <ll> a(n);
        ll sum=0;
        for(int i=0; i<n; i++){
            cin>>a[i];
            sum+=a[i];
        }
        sort(a.begin(),a.end());
        int k=n/2;
        if(n<3){
            cout<<-1<<"\n";
            continue;
        }
        // double avg=(double)sum/n;
        // ll tmp= a[k]*2*n + 1;
        // double temp= a[k];
        // if (a[n-1]>= tmp || avg/2 > temp) {
        //     cout<<0<<"\n";
        // }
        ll tmp= (ll) 2*n*a[k];
        if(sum>tmp){
            cout<<0<<"\n";
            continue;
        }
        ll ans= tmp- sum + 1;
        cout<<ans<<"\n";
        // cout<<"avg= "<<avg<<" tmp= "<<tmp<<" ans= ";
    }
}