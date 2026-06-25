#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while (t--){
        int n; cin>>n;
        vector <int>a(n);
        cin>>a[0];
        bool cek=true;
        for(int i=1; i<n; i++){
            cin>>a[i];
            int tmp= min(a[i],a[i-1]);
            a[i-1]-=tmp;
            a[i]-=tmp;
            if(a[i-1]>a[i]) cek=false;
        }
        if(cek) cout<<"yes\n";
        else cout<<"no\n";
    }   
}