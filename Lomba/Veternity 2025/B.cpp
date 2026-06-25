#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vvi vector<vector<int>>
#define pb push_back
#define mp make_pair
#define fr first
#define sc second
#define ii pair<int,int>

const int dx[] = {1,0,-1,0};
const int dy[] = {0,1,0,-1};
const char move[] = {'D','R','U','L'};
void dfs(vector<vector<ll>> adj, vector<bool> &visited, int node){
    if(visited[node]) return;
    else{
        visited[node] = true;
        for(auto x : adj[node]){
            dfs(adj, visited, x);
        }
    }
}
void solve() {
    int n,m;
    cin >> n >> m;
    vector<ll> inti;
    for(int i = 1; i <= n; i++){
        int b;
        cin >> b;
        if(b == 1){
            inti.pb(i);
        }
    }
    vector<vector<ll>> v(n + 1);
    vector<bool> visited(n + 1, false);
    for(ll i = 1; i<=m; i++){
        ll a,b; cin >> a >> b;
        v[a].pb(b);
        v[b].pb(a);
    }
    for(auto x : inti){
        dfs(v,visited,x);
    }
    ll ans = 0;
    vector<pair<ll,ll>> q;
    for(ll i = 1; i<=n; i++){
        if(!visited[i]){
            ans++;
            ll ub = upper_bound(inti.begin(),inti.end(),i) - inti.begin();
            if(ub == 0){
                q.pb({i,inti[0]});
            }else if(ub == (ll)inti.size()){
                q.pb({i,inti[inti.size() - 1]});
            }else if(inti.size() == 1){
                q.pb({i,inti[0]});
            }else{
                ll l = inti[ub - 1];
                ll r = inti[ub];
                if(abs(i - l) <= abs(i - r)){
                    q.pb({i,l});
                }else{
                    q.pb({i,r});
                }
            }
            dfs(v, visited, i);
        }
    }
    cout << ans << endl;
    for(auto x : q){
        cout << x.fr << " " << x.sc << endl;
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}