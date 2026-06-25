#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false); 
    cin.tie(nullptr);            

    int t;
    cin >> t;
    const long long mod = 1e9 + 7;
    const int constraints = 2e6; 
    vector<long long> save(constraints + 1, 1);

    for (int i = 2; i <= constraints; i++) {
        save[i] = (save[i - 1] * i) % mod;
    }

    while (t--) {
        int n;
        cin >> n;
        cout << save[n] << '\n';
    }

    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int t;
//     cin>>t;
//     const long long mod = 1e9 + 7;
//     const int constraints = 2e6; 
//     vector<long long> save(constraints + 1, 1); 

//     for (int i = 2; i <= constraints; i++) {
//         save[i] = (save[i - 1] * i) % mod;
//     }
//     // cout<<"done: "<< save[constraints] <<endl;
//     for (int i = 0; i < t; i++) {
//         int n;
//         cin>>n;
//         cout<<save[n]<<endl;
//     }

//     return 0;
// }


