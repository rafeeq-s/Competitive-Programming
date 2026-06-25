#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc; cin>>tc;
    while(tc--){
        ll n; cin>>n;
        vector<ll> a;
        for(int i=0; i<n; i++){
            int t; cin>>t;
            a.emplace_back(t);
        }
        ll ans=0;
        for(int i=1; i<n; i+=2){
            if(a[i-1]>a[i]){
                ans+=a[i-1]-a[i];
                a[i-1]-= a[i-1]-a[i];
            }
            if(i==n-1) break;
            if(a[i+1]>a[i]){
                ans+=a[i+1]-a[i];
                a[i+1]-= a[i+1]-a[i];
            }
            if(a[i+1]+a[i-1] > a[i]){
                ans+= a[i+1]+a[i-1] - a[i];
                a[i+1]-= a[i+1]+a[i-1] - a[i];
                if(a[i+1]<0){
                    a[i-1]+=a[i+1];
                    a[i+1]=0;
                }
            }
        }
        cout<<ans<<"\n";
    }
}