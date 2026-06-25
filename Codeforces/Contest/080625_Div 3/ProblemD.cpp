// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int t; cin>>t;
//     while(t--){
//         int n; cin>>n;
//         vector<int> a(n);
//         for(int &x: a) cin>>x; 
//         bool ans = 1;
//         int c1 = a[1]-a[0];
        
//         // Check pairs sum
//         for(int i=0; i<n/2; i++){
//             if(a[i]+a[n-1-i] != a[i-1]+a[n-i]){
//                 ans = 0;
//                 break;
//             }
//         }
        
//         // Check differences
//         for(int i=1; i<n && ans; i++){
//             if(a[i]-a[i-1] != c1){
//                 ans = 0;
//                 break;
//             }
//         }

//         // Check differences
//         for(int i=1; i<n && ans; i++){
//             if(a[i]-a[i-1] != c1){
//                 ans = 0;
//                 break;
//             }
//         }
//         int c=0,tmp=0;
//         if(a[0]>a[n-1])tmp=a[0]
//         while(a[0]!=a[n-1]){

//         }
        
//         cout << (ans ? "YES\n" : "NO\n");
//     }
//     return 0;
// }
// /*
// 1
// 5
// 21 18 15 12 9

// 1
// 3
// 6 7 8

// 1
// 2
// 10 2
// 12
// 4 8
// 1 2
// 2 4

// */