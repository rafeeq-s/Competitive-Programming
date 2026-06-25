// #include <bits/stdc++.h>
// using namespace std;

// // long long bs(long long n,long long l, long long r){
// //     if (l > r) return r;
// //     long long m= l + (r-l)/2;
// //     if(n <= m*m-m){
// //         if(n > (m+1)*(m+1)-(m+1))
// //         return m;
// //         else{
// //             return bs(n,m+1,r);
// //         }
// //     }
// //     else {
// //         return bs(n,l,m-1);
// //     }
// // }

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int t; cin>>t;
//     while(t--){
//         long long n; cin>>n;
//         vector<bool> a(n,0);
//         for(int i=2;i<=n;i++){
//             for(int j=i; j<=n; j+=i){
//                 if(a[j-1]==true) a[j-1]=false;
//                 else a[j-1]=true;
//             }
//         }
//         for (bool i: a)cout<<i<<" ";
//         cout<<endl;
//         // long long r= 1000000000;
//         // long long l= 1;
//         // long long min=bs(n,l,r);
//         // cout<< n-min<<endl;

//     }
// }
// #include <bits/stdc++.h>
// using namespace std;
// using int64 = long long;

// int main(){
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int T;
//     cin >> T;
//     while(T--){
//         int64 k;
//         cin >> k;

//         // Cari m = minimal integer >= 0 sehingga m*m + m + 1 > k
//         int64 low = 0, high = 2000000000; // 2e9 cukup besar
//         while(low < high){
//             int64 mid = low + (high - low) / 2;
//             __int128 v = (__int128)mid*mid + mid + 1;
//             if(v > k) high = mid;
//             else         low = mid + 1;
//         }
//         int64 m = low;
//         // n = k + m
//         int64 n = k + m;
//         cout << n << "\n";
//     }

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        ll k; cin>>k;
        ll l=0, r=2e9, m;
        while(l<r){
            m= l + (r-l)/2;
            ll tmp = m*m+m+1;
            if (tmp > k) r=m;
            else l=m+1;
        }
        ll ans= k+l;
        cout<<ans<<"\n";
    }
}