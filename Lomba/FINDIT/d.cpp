#include<bits/stdc++.h>
using namespace std;

#define int long long
#define ull unsigned long long
#define lesgoo ios_base::sync_with_stdio(false); cin.tie(NULL)
#define debug(a) cout << "DEBUG: " << a <<"\n"
#define debug1(a, b) cout << "DEBUG: " << a << ", " << b << "\n";
const int dx[] = {0, 1, 0, -1};
const int dy[] = {1, 0, -1, 0};

vector<int> parent, sizes;
vector<int> fack(151);

#define mod 1000000007

int fast_power(int base, int exp) {
    int res = 1;
    base %= mod; 
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % mod;
        
        base = (base * base) % mod;
        exp /= 2;
    }
    return res;
}

int modInverse(int base) {
    return fast_power(base, mod - 2);
}

int find_set(int v) {
    if (v == parent[v])
        return v;
    return parent[v] = find_set(parent[v]);
}

void make_set(int v) {
    parent[v] = v;
    sizes[v] = 1;
}

void union_sets(int a, int b) {
    a = find_set(a);
    b = find_set(b);
    if (a != b) {
        if (sizes[a] < sizes[b])
            swap(a, b);
        parent[b] = a;
        sizes[a] += sizes[b];
    }
}

void solve(){
    int n, m;
    cin >> n >> m;

    parent.resize(n+1, 0);
    sizes.resize(n+1, 1);

    vector<vector<int>> adj(n+1);
    vector<int> res(n+1);

    for(int i = 1; i <= m; i++){
        int u, v;
        cin >> u >> v;
        adj[v].emplace_back(u);
        parent[u] = v;
    }

    // debug("test1");

    queue<int> q;

    for(int i = 1; i<= n; i++){
        if(adj[i].empty()){
            q.push(i);
        }
    }

    // debug("test");

    while(!q.empty()){
        int cur = q.front();
        q.pop();

        union_sets(cur, parent[cur]);

        if(!parent[cur]){
            q.push(parent[cur]);
        }

        int ans = 1;
        for(int it : adj[cur]){
            ans *= res[it] % mod;
        } // 12 x 12;

        ans = ((ans % mod) * (fack[sizes[cur]-1] % mod)) % mod;
        for(int  it : adj[cur]){
            ans *= modInverse(fack[it]) % mod;
        }
    }

    vector<int> sets;
    for(int  i = 1; i<= n; i++){
        if(!parent[i]){
            sets.push_back(i);
        }
    }

    cout << res[find_set(1)] << "\n";
}

signed main(){
    lesgoo;

    fack[0] = 1;
    fack[1] = 1;
    for(int i = 2; i <= 150; i++){
        fack[i] = (fack[i-1] * i) % mod;
    }

    // int t;
    // cin >> t;
    // while(t--){
    //     solve();
    // }
}