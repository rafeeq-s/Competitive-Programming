#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin>>n;
    vector <int> a(n);
    for(int i=0;i<n;i++){
        int tmp; cin>>tmp;
        if(i==0) a[i]=tmp;
        else a[i]=a[i-1]+tmp;
    }
    int m; cin>>m;
    for(int i=0;i<m;i++){
        int x; cin>>x;
        auto idx=lower_bound(a.begin(),a.end(),x);
        cout<<idx-a.begin()+1<<"\n";
    }
}