#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n; 
        string s;
        cin>> n >>s;
        int c=0, ans=0;
        for(int i=0; i<n; i++){
            if(s[i]=='1') c++;
        }
        for(int i=n-1; i>=0; i--){
            if(!c--) break;
            if(s[i]=='0') ans++;
        }
        cout<< ans<<"\n";
    }
}