#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

// Fungsi untuk mengecek apakah sebuah angka adalah kuadrat sempurna
bool is_sq(long long x) {
    long long r = round(sqrt(x));
    return r * r == x;
}

void solve() {
    long long n;
    cin >> n;
    
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    
    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    // Array untuk menyimpan ukuran subtree setiap node
    vector<long long> sz(n + 1, 0);
    
    // DFS untuk pre-kalkulasi ukuran subtree
    auto dfs = [&](auto self, int u, int p) -> void {
        sz[u] = 1;
        for (int v : adj[u]) {
            if (v != p) {
                self(self, v, u);
                sz[u] += sz[v];
            }
        }
    };
    
    // Rooting tree sembarang di node 1
    dfs(dfs, 1, 0);
    
    long long squarewf = 0;
    
    for (int i = 1; i <= n; i++) {
        // Hanya proses jika nilai node merupakan kuadrat sempurna
        if (is_sq(a[i])) {
            long long s2 = 1; // 1^2 untuk node c itu sendiri
            long long s3 = 1; // 1^3 untuk node c itu sendiri
            long long nn = n;
            
            for (int v : adj[i]) {
                long long comp_sz;
                // Jika ukuran subtree v lebih kecil dari subtree i, 
                // maka v dipastikan adalah anak dari i di pohon DFS.
                if (sz[v] < sz[i]) {
                    comp_sz = sz[v];
                } else {
                    // Jika tidak, v adalah parent dari i, 
                    // sisa ukuran tree berada di arah v.
                    comp_sz = n - sz[i];
                }
                
                s2 += comp_sz * comp_sz;
                s3 += comp_sz * comp_sz * comp_sz;
            }
            
            // Menggunakan kombinatorika untuk menghitung kemungkinan triplet valid
            long long ways = (nn * nn * nn - 3 * nn * s2 + 2 * s3) / 6;
            squarewf += ways;
        }
    }
    
    cout << squarewf << "\n";
}

int main() {
    // Optimasi Input/Output agar cepat dan tidak Time Limit Exceeded
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}