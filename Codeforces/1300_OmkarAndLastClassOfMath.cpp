// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     ios_base::sync_with_stdio(false);

//     int maks=100000001;
//     vector <bool> prime (maks,1);
//     vector <int> primelist;
//     prime[0]=prime[1]=0;
//     for (int i=2; i*i< maks; i++){
//         if (prime[i] == 1){
//             primelist.push_back(i);
//             for(int j=i*i; j<maks; j+=i){
//                 prime[j]=0;
//             }
//         }
//     }

//     for (int i = 2; i < maks; ++i) {
//         if (prime[i] && i * i >= maks) { // Avoid duplicates
//             primelist.push_back(i);
//         }
//     }

//     // for(int x: primelist) cout<<x<<endl;

//     int t; cin>>t;
//     while(t--){
//         int n; cin>>n;
//         if (prime[n]==1){
//             cout<<1<<" "<<n-1<<endl;
//         }
//         else{
//             for(int x: primelist){
//                 if (n%x==0){
//                     int tmp=n/x;
//                     cout<<tmp<<" "<<tmp*(x-1)<<endl;
//                     break;
//                 }
//             }
//         }
//     }
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr); // Ensures input/output synchronization

//     const int maks = 1000000001;
//     vector<char> is_prime(maks, 1);
//     vector<int> spf(maks, 0);

//     is_prime[0] = is_prime[1] = 0;

//     // Sieve up to sqrt(maks) for efficiency
//     for (int i = 2; i * i < maks; ++i) {
//         if (is_prime[i]) {
//             spf[i] = i;
//             for (int j = i * i; j < maks; j += i) {
//                 if (is_prime[j]) {
//                     is_prime[j] = 0;
//                     spf[j] = i; // Mark smallest prime factor
//                 }
//             }
//         }
//     }

//     // Set SPF for primes >= sqrt(maks)
//     for (int i = 2; i < maks; ++i) {
//         if (is_prime[i]) {
//             spf[i] = i;
//         }
//     }

//     int t;
//     cin >> t;
//     while (t--) {
//         int n;
//         cin >> n;

//         if (n <= 1) {
//             cout << "0 0\n";
//             continue;
//         }

//         if (is_prime[n]) {
//             cout << 1 << " " << n - 1 << "\n";
//         } else {
//             int x = spf[n]; // O(1) lookup
//             int tmp = n / x;
//             cout << tmp << " " << tmp * (x - 1) << "\n";
//         }
//     }
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;

        long long a, b;
        // If n is even: best is n/2 and n/2
        if (n % 2 == 0) {
            a = n/2;
            b = n/2;
        } else {
            // For odd n: find smallest divisor > 1
            long long f = 0;
            for (long long i = 2; i * i <= n; ++i) {
                if (n % i == 0) {
                    f = i;
                    break;
                }
            }
            if (f == 0) {
                // n is prime
                a = 1;
                b = n - 1;
            } else {
                // n is composite, use largest divisor n/f
                long long largeDiv = n / f;
                a = largeDiv;
                b = n - a;
            }
        }

        // (Optional) compute gcd and lcm if needed:
        // long long g = std::gcd(a, b);
        // long long lcm = (a / g) * b;

        cout << a << " " << b << "\n";
    }
    return 0;
}
