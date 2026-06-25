#include <bits/stdc++.h>
using namespace std;
#define pb push_back
#define p push
using l = long long;
#define ll (l)
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    vector<int> a(n+1);
    vector<vector<int>> g(n+1);
    unordered_map<int,bool> v(n+1);
    stack<int> dfs;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=0;i<m;i++){
        int x,y; cin>>x>>y;
        g[x].pb(y);
        g[y].pb(x);
    }
    l ans=0;
    for(int i=1;i<=n;i++){
        int tmp=a[i];
        if(!v[i]){
            dfs.p(i);
            while(!dfs.empty()){
                int x=dfs.top();dfs.pop();
                if(v[x]) continue;
                v[x]=true;
                tmp=min(ll tmp,ll a[x]);
                for(auto j: g[x]) dfs.p(j);
            }
        }
        else continue;
        ans+=ll tmp;
    }
    cout<<ans;
}

/*

*/