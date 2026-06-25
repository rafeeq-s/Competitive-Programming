#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m; cin>>n>>m;
    vector<string> s(n);
    for(auto &i: s) cin>>i;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(s[i][j]=='.'){
                s[i][j]= ((i+j)%2==0? 'B':'W');
            }
        }
        cout<<s[i]<<"\n";
    }
}

/*

*/