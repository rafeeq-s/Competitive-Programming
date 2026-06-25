#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        // 1) Hitung gcd dari seluruh array → g
        int g = a[0];
        for (int i = 1; i < n; i++) {
            g = std::gcd(g, a[i]);
        }

        // 2) Hitung berapa banyak elemen yang sudah sama dengan g
        int count_eq = 0;
        for (int x : a) {
            if (x == g) count_eq++;
        }
        // Jika sudah ada c = count_eq > 0, langsung minimal operasi = n - c
        if (count_eq > 0) {
            cout << (n - count_eq) << "\n";
            continue;
        }

        // 3) Kalau belum ada elemen sama dengan g, kita harus mencari k = ukuran
        //    subset terkecil sehingga gcd(subset) == g.
        //    Kita lakukan DP di mana dp[d] = m artinya kita bisa mencapai gcd = d
        //    dengan memilih m elemen.

        // Pakai map<int,int> untuk menyimpan dp. key = gcd, value = jumlah elemen terpakai.
        const int INF = 1e9;
        unordered_map<int,int> dp;
        dp.reserve(n * 2);
        dp.max_load_factor(0.7f);

        for (int i = 0; i < n; i++) {
            int x = a[i];

            // Simpan snapshot dp saat ini agar saat mengupdate tidak looping ke entri baru
            vector<pair<int,int>> snapshot;
            snapshot.reserve(dp.size());
            for (auto &kv : dp) {
                snapshot.emplace_back(kv.first, kv.second);
            }

            // 3a) Subset tunggal {x} → gcd = x, pakai 1 elemen
            if (!dp.count(x) || dp[x] > 1) {
                dp[x] = 1;
            }

            // 3b) Coba gabungkan setiap entry lama (d, cnt) dengan x → g2 = gcd(d, x)
            for (auto &p : snapshot) {
                int d   = p.first;
                int cnt = p.second;
                int g2  = std::gcd(d, x);
                if (!dp.count(g2) || dp[g2] > cnt + 1) {
                    dp[g2] = cnt + 1;
                }
            }
        }

        // Sekarang dp[g] adalah k: ukuran subset terkecil dengan gcd == g
        int k = INF;
        if (dp.count(g)) {
            k = dp[g];
        }
        // Pastikan k valid (seharusnya selalu ada karena gcd total = g)
        // Total operasi = (k - 1) + (n - 1) = n + k - 2
        int ans = (n + k - 2);
        cout << ans << "\n";
    }

    return 0;
}
