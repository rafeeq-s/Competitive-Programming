#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin>>n;
    int a=0;
    unordered_map<int, int> m;
    for(int i=0; i<n; i++){
        int t; cin>>t;
        m[t]++;
        a= max(a, m[t]/t*t);
    }
    cout<<a<<"\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
}