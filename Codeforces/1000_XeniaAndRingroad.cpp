#include <bits/stdc++.h>
using namespace std;
#define l long long
#define ll (l)
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m; cin>>n>>m;
    int flag=1;
    l ans=0;
    for(int i=0; i<m;i++){
        int tmp; cin>>tmp;
        if(tmp<flag) ans+=ll n-flag+tmp;
        else ans+=ll tmp-flag;
        flag=tmp;
    }
    cout<<ans<<" ";
}