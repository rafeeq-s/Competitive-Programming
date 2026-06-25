#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int x; cin>>x;
    bitset<30> bit(x);
    int ans=0;
    for(int i=0; i<31;i++){
        if(bit[i]) ++ans;
    }
    cout<<ans;
}