#include <bits/stdc++.h>
using namespace std;
#define fi first
#define se second
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,s; cin>>s>>n;
    vector<pair<int,int>> d(n);
    for(int i=0;i<n;i++) {
        cin>>d[i].fi>>d[i].se;

    }
    sort(d.begin(),d.end());
    bool yes=1;
    for(int i=0;i<n;i++){
        // cout<<s<<" ";
        if(s>d[i].fi) s+=d[i].se;
        else{
            yes=0;
            break;
        }
    }
    if(yes) cout<<"YES\n";
    else cout<<"NO\n";
}