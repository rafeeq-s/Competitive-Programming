#include <iostream>
#include <vector>
#include <numeric>
#include <random>
#include <chrono>

// Pakai define dan style lu
using namespace std;
#define int long long
#define EN "\n"
#define CO cout<<

// Setup RNG (Random Number Generator)
mt19937_64 rng;

// Helper buat random int 
int rand_int(int a, int b) {
    uniform_int_distribution<int> dist(a, b);
    return dist(rng);
}

// Helper buat print test case
void print_case(int n, int k, const vector<int>& a) {
    CO n << " " << k << EN;
    for (int i = 0; i < n; ++i) {
        CO a[i] << (i == n - 1 ? "" : " ");
    }
    CO EN;
}

// --- Kumpulan Fungsi Generator ---

// Kasus n = 1, Jawaban YES
void gen_n1_yes() {
    // FIX: 1e9 -> 1000000000LL
    int k = rand_int(-1000000000LL, 1000000000LL);
    print_case(1, k, {k}); // a[0] harus == k
}

// Kasus n = 1, Jawaban NO
void gen_n1_no() {
    // FIX: 1e9 -> 1000000000LL
    int k = rand_int(-1000000000LL, 1000000000LL);
    int val = k;
    while (val == k) { // Pastikan a[0] != k
        val = rand_int(-1000000000LL, 1000000000LL);
    }
    print_case(1, k, {val});
}

// Kasus Umum, Jawaban YES
// Memaksa sum(a) == n * k
void gen_yes(int n) {
    if (n <= 1) n = 2;
    // FIX: 1e8 -> 100000000LL
    int k = rand_int(-100000000LL, 100000000LL); // k agak kecil biar n*k ngga overflow
    vector<int> a(n);
    int target_sum = n * k;
    int current_sum = 0;

    for (int i = 0; i < n - 1; ++i) {
        // Generate angka di sekitar k
        a[i] = rand_int(k - 10000, k + 10000);
        current_sum += a[i];
    }
    // Elemen terakhir jadi penyeimbang
    a[n - 1] = target_sum - current_sum; 
    print_case(n, k, a);
}

// Kasus Umum, Jawaban NO (sum tidak habis dibagi n)
void gen_no_nondivisible(int n) {
    if (n <= 1) n = 2; 
    // FIX: 1e9 -> 1000000000LL
    int k = rand_int(-1000000000LL, 1000000000LL);
    vector<int> a(n);
    int sum = 0;
    
    for (int i = 0; i < n; ++i) {
        // FIX: 1e8 -> 100000000LL
        a[i] = rand_int(-100000000LL, 100000000LL);
        sum += a[i];
    }
    
    if (sum % n == 0) { // Kalo hoki habis dibagi
        a[0]++; // Rusak aja biar ngga habis dibagi
    }
    print_case(n, k, a);
}

// Kasus Umum, Jawaban NO (sum habis dibagi n, tapi sum/n != k)
void gen_no_divisible_wrong_k(int n) {
    if (n <= 1) n = 2;
    vector<int> a(n);
    int sum = 0;
    
    for (int i = 0; i < n; ++i) {
        // FIX: 1e8 -> 100000000LL
        a[i] = rand_int(-100000000LL, 100000000LL);
        sum += a[i];
    }
    
    // Paksa sum habis dibagi n
    int remainder = sum % n;
    if (remainder < 0) remainder += n; // Handle sisa bagi negatif
    a[0] -= remainder; 
    sum -= remainder; // Sekarang sum pasti habis dibagi n
    
    int avg = sum / n;
    int k = avg;
    while (k == avg) { // Pastikan k != avg
        k = rand_int(avg - 100, avg + 100);
        if (k == avg && k > 0) k--;
        else if (k == avg) k++;
    }
    print_case(n, k, a);
}

// Kasus semua elemen sama, YES
void gen_all_same_yes(int n) {
    if (n <= 1) n = 2;
    // FIX: 1e9 -> 1000000000LL
    int k = rand_int(-1000000000LL, 1000000000LL);
    vector<int> a(n, k); // Semua elemen bernilai k
    print_case(n, k, a);
}

// Kasus semua elemen sama, NO
void gen_all_same_no(int n) {
    if (n <= 1) n = 2;
    // FIX: 1e9 -> 1000000000LL
    int val = rand_int(-1000000000LL, 1000000000LL);
    int k = val;
    while(k == val) {
        k = rand_int(-1000000000LL, 1000000000LL);
    }
    vector<int> a(n, val); // Semua elemen val, tapi k != val
    print_case(n, k, a);
}

// Kasus sum = 0, k = 0 (YES)
void gen_zero_sum_yes(int n) {
    if (n < 2) n = 2;
    vector<int> a(n);
    int sum = 0;
    for(int i = 0; i < n - 1; i++) {
        // FIX: 1e8 -> 100000000LL
        a[i] = rand_int(-100000000LL, 100000000LL);
        sum += a[i];
    }
    a[n-1] = -sum; // Total = 0
    print_case(n, 0, a); // k = 0
}

// Kasus sum = 0, k != 0 (NO)
void gen_zero_sum_no(int n) {
    if (n < 2) n = 2;
    vector<int> a(n);
    int sum = 0;
    for(int i = 0; i < n - 1; i++) {
        // FIX: 1e8 -> 100000000LL
        a[i] = rand_int(-100000000LL, 100000000LL);
        sum += a[i];
    }
    a[n-1] = -sum; // Total = 0
    int k = 0;
    while (k == 0) k = rand_int(-100, 100); // k != 0
    print_case(n, k, a);
}


// --- Main ---
signed main() {
    // Sesuai style lu
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    // Seed RNG
    rng.seed(chrono::high_resolution_clock::now().time_since_epoch().count());
    
    int T = 15; // Total test case
    CO T << EN;
    
    // 1. Edge case n=1 YES
    gen_n1_yes();
    
    // 2. Edge case n=1 NO
    gen_n1_no();
    
    // 3. Small n, YES
    gen_yes(5);
    
    // 4. Small n, NO (not divisible)
    gen_no_nondivisible(4);
    
    // 5. Small n, NO (divisible, wrong k)
    gen_no_divisible_wrong_k(6);
    
    // 6. All same, YES
    gen_all_same_yes(10);
    
    // 7. All same, NO
    gen_all_same_no(10);

    // 8. Zero sum, k=0, YES
    gen_zero_sum_yes(7);
    
    // 9. Zero sum, k!=0, NO
    gen_zero_sum_no(8);

    // 10. Large n, YES
    gen_yes(100000); // 1e5
    
    // 11. Large n, NO (not divisible)
    gen_no_nondivisible(99999);
    
    // 12. Large n, NO (divisible, wrong k)
    gen_no_divisible_wrong_k(100000); // 1e5

    // 13. Large values, YES
    // FIX: 1e9 -> 1000000000LL
    print_case(2, 1000000000LL, {1000000000LL, 1000000000LL});
    
    // 14. Large negative values, YES
    // FIX: -1e9 -> -1000000000LL
    print_case(2, -1000000000LL, {-1000000000LL, -1000000000LL});
    
    // 15. Simple case, NO
    print_case(3, 1, {1, 1, 2}); // sum=4, n=3, k=1. (4%3 != 0)

    return 0;
}