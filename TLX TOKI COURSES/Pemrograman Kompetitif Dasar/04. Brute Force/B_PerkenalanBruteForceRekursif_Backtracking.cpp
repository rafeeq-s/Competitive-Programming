#include <bits/stdc++.h>
using namespace std;

vector<int> h;
int n,k;

void coba(int deep, int start){
    if(deep==k){
        for (auto i: h) cout<<i<<" ";
        cout<<endl;
        return;
    }
    for (int i=start; i<=n; i++){
        h[deep]=i;
        coba(deep+1,i+1);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    // cin.tie(nullptr);
    cin>>n>>k;
    h.resize(k,0);

    coba(0,1);
}