#include <bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        switch (n){
        case 1:
            cout<<"1\n";
            break;
        case 2:
            cout<<"9\n";
            break;
        case 3:
            cout<<"29\n";
            break;
        case 4:
            cout<<"56\n";
            break;
        default:
            cout<< n*n*5-(n+1)*5<<"\n";
            break;
        }
    }
}