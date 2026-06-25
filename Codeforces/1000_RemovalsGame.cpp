#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int>a(n),b(n);
        bool bob=true;
        bool type1=true;
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
        for(int j=0;j<n; j++){
            cin>>b[j];
            if(b[j]==a[n-j-1] && j==0) type1=false;
            if(type1){
                if(b[j]!=a[j]) bob=false;
            }
            else{
                if(b[j]!=a[n-j-1] ) bob=false;
            }
        }
        if(bob) cout<<"Bob\n";
        else cout<<"Alice\n";
    }
}