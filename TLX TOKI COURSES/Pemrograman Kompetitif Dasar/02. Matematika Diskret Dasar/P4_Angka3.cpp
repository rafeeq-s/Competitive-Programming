#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    short n,x;
    cin>>n>>x;
    vector<short> b;

    while (n > 0){
        b.push_back(n%x);
        n /= x;
    }

    for(int i=b.size()-1; i>=0; i--){
        cout<<b[i];
    }
}