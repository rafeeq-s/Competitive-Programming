#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin>>n;
    vector<int> a(n+1);
    int ans=1;
    for(int i=1;i<=n;i++)cin>>a[i];
     for(int i=1;i<=n;i++){
        int c=1, j=i;
        while(a[j]!=-1){
            j=a[j];
            ++c;
        }
        ans=max(ans,c);
     }
     cout<<ans;
}

/*

*/