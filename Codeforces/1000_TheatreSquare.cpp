#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int n,m,a;cin>>n>>m>>a;
    ll ans=(ll) (n%a==0)? n/a:n/a+1;
    ans *=(ll) (m%a==0)? m/a:m/a+1;
    cout<<ans;
}