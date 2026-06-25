#include <bits/stdc++.h>
using namespace std;
#define ll long long
void solve(){
    int n; cin>>n;
    ll a[n];
    for(int i=0; i<n ; i++)cin>>a[i];
    sort(a, a+n);
    ll ans=0;
    if(n&1){
        for(int i=0; i<n; i++){
            if(i%2==0) ans+=a[i];
        }
    }
    else{
        for(int i=0; i<n; i++){
            if(i&1) ans+=a[i];
        }
    }
    cout<<ans<<"\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc; cin>>tc;
    while(tc--) solve();
}