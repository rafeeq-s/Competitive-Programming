#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

typedef long long ll;

int n;
vector<int> a, b;
ll T;

// Map untuk memoization: key = {waktu_sekarang, vector_ready_time}, value = max_koin
map<pair<ll, vector<ll>>, int> memo;

int solve(ll current_time, vector<ll> ready_time) {
    if (current_time >= T) return 0;
    
    // Normalisasi state: jika ada koin yang sudah ready di masa lalu, 
    // anggap saja ready_time-nya adalah current_time.
    // Ini penting agar memoization lebih efektif dan menghindari TLE.
    for (int i = 0; i < n; i++) {
        ready_time[i] = max(ready_time[i], current_time);
    }

    pair<ll, vector<ll>> state = {current_time, ready_time};
    if (memo.count(state)) return memo[state];

    int max_picked = 0;

    for (int i = 0; i < n; i++) {
        // start_pick adalah waktu kita mulai mengambil koin ke-i
        ll start_pick = max(current_time, ready_time[i]);
        ll finish_time = start_pick + a[i];

        // Jika setelah menunggu dan mengambil koin waktunya tidak melebihi T
        if (finish_time <= T) {
            vector<ll> next_ready = ready_time;
            next_ready[i] = finish_time + b[i]; // Set cooldown baru
            
            // Lanjut ke state berikutnya dengan waktu saat ini = finish_time
            max_picked = max(max_picked, 1 + solve(finish_time, next_ready));
        }
    }

    return memo[state] = max_picked;
}

int main() {
    // Optimasi I/O agar proses baca tulis lebih cepat
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Membaca jumlah koin (n) dan batas waktu (T)
    if (!(cin >> n >> T)) return 0;

    a.resize(n);
    b.resize(n);

    // Membaca array a dan b (waktu yang dibutuhkan untuk mengambil koin)
    for (int i = 0; i < n; i++) {
        cin >> a[i]>>b[i];
    }

    // Awalnya (di waktu 0), semua koin siap diambil (ready_time = 0)
    vector<ll> initial_ready_time(n, 0);

    // Memanggil fungsi DP rekursif mulai dari waktu 0
    int ans = solve(0, initial_ready_time);

    // Mencetak hasil
    cout << ans << "\n";

    return 0;
}