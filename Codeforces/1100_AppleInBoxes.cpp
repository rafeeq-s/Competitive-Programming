// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
//     int t; cin>>t;
//     while(t--){
//         int n,k; cin>>n>>k;
//         vector<int> a(n);
//         long long sum=0;
//         for (int i=0; i<n; i++){
//             cin>>a[i];
//             sum+=a[i];
//         }
//         sort(a.begin(),a.end());
//         if (a[n-1]-a[0] > k+1 ){
//             cout<<"Jerry\n";
//             continue;
//         }
//         else if (a[n-1]==a[n-2] && a[n-1]-a[0] > k){
//             cout<<"Jerry\n";
//             continue;
//         }
//         if (sum%2==1)
//             cout<<"Tom\n";
//         else 
//         cout<<"Jerry\n";
//     }
// }

#include <bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        int n,k; cin>>n>>k;
        long long sum=0;
        int mi=1e9+1, ma=0, cm=1;
        for (int i=0; i<n; i++){
            int tmp;cin>>tmp;
            sum+=tmp;
            mi=min(mi,tmp);
            if (tmp == ma) ++cm;
            else if(tmp > ma){
                ma= tmp;
                cm=1;
            }
        }
        if (ma-mi > k+1 ){
            cout<<"Jerry\n";
            continue;
        }
        else if (cm>1 && ma-mi > k){
            cout<<"Jerry\n";
            continue;
        }
        if (sum%2==1)
            cout<<"Tom\n";
        else 
        cout<<"Jerry\n";
    }
}