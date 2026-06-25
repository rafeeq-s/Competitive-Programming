#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int> a(n);
        bool alltrue=true;
        bool allfalse=true;
        bool cek=true;
        for (int i=0; i<n; i++){
            cin>>a[i];
            if (a[i]==1) {
                allfalse=false;
            }
            else {
                alltrue=false;
                if(i!=0){
                    if(a[i-1]==0) cek=false;
                }
            }
        }
        if(alltrue || allfalse || !cek){
            cout<<"yes\n";
        }
        else cout<<"no\n";
    }
}