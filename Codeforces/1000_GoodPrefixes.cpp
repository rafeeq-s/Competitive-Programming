#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        long long sum=0; 
        int ans=0;
        vector<int> seq(n);
        int maks=0;
        for(int i=0;i<n;i++){
            cin>>seq[i];
            sum+=(long long) seq[i];
            maks=max(maks, seq[i]);
            if(sum-maks == maks) ans++;

        }
        cout<<ans<<"\n";
    }
}

/*

*/