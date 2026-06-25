#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;cin>>n;
    int tmp,a,b; cin>>a>>b;
    for(int i=3; i<=n; i++){
        cin>>tmp;
        if(a%2 != b%2){
            if (a%2 == tmp%2) cout<<2;
            else cout<<1;
            return 0;
        }
        else if(a%2 != tmp%2){
            cout<<i;
            return 0;
        }
    }
}