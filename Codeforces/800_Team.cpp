#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int sum=0;
    int t; cin>>t;
    while(t--){
        int tmp=0;
        for(int i=0;i<3;i++){
            bool x; cin>>x;
            if(x) ++tmp;
        }
        if(tmp>1)++sum;
    }
    cout<<sum;
}