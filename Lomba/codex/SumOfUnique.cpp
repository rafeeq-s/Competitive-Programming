#include <bits/stdc++.h>
using namespace std;

void MakePrimeList(int limit, vector<long long>& PrimeList) {
    vector<bool> isPrime(limit + 1, true);
    isPrime[0] = isPrime[1] = false;

    for (int i = 2; i * i <= limit; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= limit; j += i) {
                isPrime[j] = false; 
            }
        }
    }

    for (int i = 2; i <= limit; i++) {
        if (isPrime[i]) {
            PrimeList.push_back(i); 
        }
    }
}

int main() {
    ios::sync_with_stdio(false); 
    cin.tie(nullptr);

    vector<long long> PrimeList;
    const int limit=1299709;
    MakePrimeList(limit, PrimeList);

    int t,l,r;
    cin>>t;
    for (int i=0;i<t;i++){
        long long sum=0;
        cin>>l>>r;
        for(int i=l-1; i<r; i++) sum+=PrimeList[i];
        cout<< sum << "\n";
    }
}

// #include <bits/stdc++.h>
// using namespace std;

// void MakePrimeList(int limit, vector<long long>& PrimeList) {
//     vector<bool> isPrime(limit + 1, true);
//     isPrime[0] = isPrime[1] = false;

//     for (int i = 2; i * i <= limit; i++) {
//         if (isPrime[i]) {
//             for (int j = i * i; j <= limit; j += i) {
//                 isPrime[j] = false; 
//             }
//         }
//     }

//     for (int i = 2; i <= limit; i++) {
//         if (isPrime[i]) {
//             PrimeList.push_back(i); 
//         }
//     }
// }

// int main() {
//     ios::sync_with_stdio(false); 
//     cin.tie(nullptr);

//     vector<long long> PrimeList;
//     int limit = 1e5;
//     MakePrimeList(limit, PrimeList);

//     vector<long long> prefixSums(PrimeList.size() + 1, 0);
//     for (size_t i = 1; i <= PrimeList.size(); i++) {
//         prefixSums[i] = prefixSums[i - 1] + PrimeList[i - 1]; 
//     }

//     int t, l, r;
//     cin >> t; 
//     while (t--) {
//         cin >> l >> r; 
//         long long sum = prefixSums[r] - prefixSums[l - 1];
//         cout << sum << "\n"; 
//     }

//     return 0;
// }
