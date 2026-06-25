#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    string a, b;
    cin>>a>>b;
    int n=a.length();
    bool cek=0;
    for(int i=0, j=n-1; i<n; i++, j--){
        string s=a.substr(0,i) + a.substr(i+1,j);
        if(s==b) {
            cek=1;
            break;
        }
    }
    if(cek) cout<<"Tentu saja bisa!";
    else cout<<"Wah, tidak bisa :(";
}