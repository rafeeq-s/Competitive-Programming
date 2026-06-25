#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio;
    cin.tie(nullptr);
    int n,t;cin>>n>>t;
    string a; cin>>a;
    while (t--){
        for(int i=0; i<a.size()-1; i++){
            if(a[i] == 'B' && a[i+1] == 'G'){
                swap(a[i],a[i+1]);
                ++i;
            }
        }
    }
    cout<<a;
}