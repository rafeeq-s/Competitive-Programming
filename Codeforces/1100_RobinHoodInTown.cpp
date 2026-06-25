#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define d (double)

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<ll> a(n);
        ll sum=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            sum+=a[i];
        }
        sort(a.begin(),a.end());
        int m=n/2;
        if(n<=2){
            cout<<-1<<"\n";
            continue;
        }
        if(d sum/n/2 > d a[m]){
            cout<<0<<"\n";
            continue;
        }
        ll ans= (a[m]*2*n+1) - sum;
        cout<<ans<<"\n";
    }
}