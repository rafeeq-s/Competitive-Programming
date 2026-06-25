#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, t, a=0; cin>>n>>t;
    vector<double> list;
    double ans=0;
    for(int i=0;i<n;i++){
        double tmp; cin>>tmp;
        list.push_back(tmp);
    }
    sort(list.begin(), list.end());
    // for(double x: list) cout<<x<<" ";
    // cout<<endl;
    ans=max(ans,list[0]);
    // cout<<setprecision(10)<<ans<<endl;
    ans=max(ans,(t-list[n-1]));
    // cout<<setprecision(10)<<ans<<endl;
    
    for(int i=1,j=0; i<n; i++,j++){
        double tmp=(list[i]-list[j])/2;
        // cout<<tmp<<" ";
        ans=max(ans,tmp);
    }
    cout<<fixed<<setprecision(10)<<ans;
}