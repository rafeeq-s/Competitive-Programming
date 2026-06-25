#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,sum=0; cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    sort(a.rbegin(),a.rend());
    int tmp=0,ans=0;
    for(auto i: a){
        ans++;
        tmp+=i;
        if(tmp*2>sum) break;
    }
    cout<<ans;
}

/*

*/