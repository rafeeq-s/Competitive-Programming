// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;
// int main(){
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
//     ll t; cin>>t;
//     while(t--){
//         ll n,k; cin>>n>>k;
//         if (k==1 || k>n){
//             cout<<n<<"\n";
//             continue;
//         }
//         // while (n>0){
//         //     ll c=0;
//         //     ll tmp=n;
//         //     while(tmp/k!=0){
//         //         tmp/=k;
//         //         ++c;
//         //     }
//         //     long long val = 1;
//         //     for (int i = 0; i < c; ++i) val *= k;
//         //     ++ans;
//         // }

//         vector <ll> list={1};
//         ll tmp=1;
//         while (tmp <= n){
//             tmp*=k;
//             list.push_back(tmp);
//         }
//         ll ans=0;
//         while (n>0){
//             auto it = upper_bound(list.begin(), list.end(), n); 
//             --it;
//             ll temp=*it;
//             n-=temp;
//             ++ans;
//         }
//         cout<<ans<<"\n";
//     }
// }
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--){
        ll n, k;
        cin >> n >> k;
        // Kasus khusus: k = 1 → cuma bisa kurangi 1 terus, butuh n langkah
        if (k == 1){
            cout << n << "\n";
            continue;
        }
        ll ans = 0;
        // Loop: ambil digit terakhir n di basis-k (n % k), tambahkan ke ans, lalu n /= k
        while (n > 0){
            ans += n % k;
            n /= k;
        }
        cout << ans << "\n";
    }
    return 0;
}
