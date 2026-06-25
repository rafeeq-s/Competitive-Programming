// #include <bits/stdc++.h>
// using namespace std;
 
// int main(){
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int n,t; cin>>n>>t;
//     vector<int> a(n);
//     for(int i=0;i<n;i++) cin>>a[i];
 
//     int ans=0, sum=0, read=0;
//     bool move=1;
//     for(int l=0,r=0; r<n; ){
//         // cout<<l<<" : l , r : "<<r<<'\n';
//         if(move){
//             sum+=a[r];
//             ++read;
//         }
//         else{
//             sum-=a[l-1];
//             --read;
//         }
//         if(sum<=t) {
//             // cout<<"msk\n";
//             r++;
//             move=1;
//             ans=max(ans, read);
//         }
//         else{
//             if(l<r){
//             l++;
//             move=0;
//             }else{
//                 r++;
//                 l++;
//                 move=1;
//                 sum=0;
//                 read=0;
//             }
//         }
//         // cout<<read<<"\n"  ;
//     }
//     cout<<ans;
// }
#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,t; cin>>n>>t;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
 
    int ans=0, sum=0;
    for(int l=0,r=0;l<n;l++ ){
       while(r<n && sum+a[r]<=t){
        sum+=a[r++];
       }
       ans=max(ans,r-l);
       sum-=a[l];
    }
    cout<<ans;
}