#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        int n,m; cin>>n>>m;
        vector <bool> a(n+1, false);
        vector <bool> b(n+1, false);
        vector <int> s(n+1, 0);
        for(int i=0; i<n; i++){
            int x,y; cin>>x>>y;
            if (!b[x]) b[x]=true;
            if (!b[y]) b[y]=true;
            if (b[x]) s[x]++;
            if (b[y]) s[y]++;
        }
    }
}