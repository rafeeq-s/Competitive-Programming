#include <bits/stdc++.h>
using namespace std;

int solve(int n, int m){
    int row = ceil(log2(n));
    int col = ceil(log2(m));
    return row + col + 1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        int n,m,a,b; cin>>n>>m>>a>>b;
        int ans= solve(n-(n-a),m);
        ans= min(ans, solve(n-(a-1),m));
        ans= min(ans, solve(n,m-(m-b)));
        ans= min(ans, solve(n,m-(b-1)));
        cout<< ans <<"\n";
    }
}