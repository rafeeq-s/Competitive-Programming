#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k; cin>>n>>k;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    if(a[k-1]!=a[k] && a[k-1]<=1e9 && k!=0 ) cout<<a[k-1]<<"\n";
    else if(k==0 && a[0]!=1)cout<<1<<"\n";
    else cout<<-1<<"\n";
}