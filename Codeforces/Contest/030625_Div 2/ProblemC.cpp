#include <bits/stdc++.h>
using namespace std;
#define l long long
#define ll (l)
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int> a(n+1);
        l ans=LLONG_MAX,temp;
        int x=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[x]!=a[i]){
                // cout<<i<<" "<<x<<endl;
                temp=ll a[x]*(n-(i-x));
                if(ans>temp) ans=temp;
                x=i;
            }
        }
        temp=ll a[x]*(n-(n-x));
        if(ans>temp) ans=temp;
        cout<<ans<<"\n";
    }
}