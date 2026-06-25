#include <bits/stdc++.h>
using namespace std;

#define int long long
#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)

void solve() {
    int n;
    string s;
    cin >> n >> s;

    // 1. Hitung total semua kemungkinan substring
    int total_substrings = n * (n + 1) / 2;

    // 2. Hitung substring yang 'sum % 3 == 0' (Gunakan Prefix Sum)
    vector<int> count_mod(3, 0);
    count_mod[0] = 1; // Prefix sum sebelum karakter pertama adalah 0
    
    int current_sum = 0;
    int sum_zero_substrings = 0;
    
    for (int i = 0; i < n; i++) {
        int val = (s[i] == '0') ? 1 : 2;
        current_sum = (current_sum + val) % 3;
        
        // Tambahkan substring yang jika dipotong menghasilkan kelipatan 3
        sum_zero_substrings += count_mod[current_sum];
        count_mod[current_sum]++;
    }

    // 3. Hitung substring selang-seling ganjil dengan panjang >= 3
    int odd_alt_substrings = 0;
    int len = 1;
    
    for (int i = 1; i <= n; i++) {
        // Selama selang-seling, panjang blok bertambah
        if (i < n && s[i] != s[i - 1]) {
            len++;
        } else {
            // Jika blok selang-seling terputus/selesai, hitung kombinasinya
            for (int x = 3; x <= len; x += 2) {
                odd_alt_substrings += (len - x + 1);
            }
            len = 1; // Reset untuk blok berikutnya
        }
    }

    // 4. Boom! Hasil akhirnya didapat
    int ans = total_substrings - sum_zero_substrings - odd_alt_substrings;
    cout << ans << "\n";
}

signed main() {
    fastio();
    int t; 
    cin >> t; 
    while(t--) solve();
}