// #include <bits/stdc++.h>
// using namespace std;

// set<int> getIntersection(const set<int>& set1, const set<int>& set2) {
//     set<int> result;
//     set_intersection(set1.begin(), set1.end(),
//                     set2.begin(), set2.end(),
//                     inserter(result, result.begin()));
//     return result;
// }

// int main(){
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int t; cin>>t;
//     while(t--){
//         int n;cin>>n;
//         vector <int> a(n);
//         for(int &i: a){
//             cin>>i;
//         }
//         int ans=1;
//         vector<bool> x(1e5+1);
//         vector<bool> y(1e5+1);
//         vector<bool> z(1e5+1);
//         x[a[0]]=1;
//         for(int i=1;i<n;i++){
//             if(ans%2==1){
//                 y[a[i]]=1;
//                 if(x[a[i]]==1){
//                     x[a[i]]=0;
//                     if(x==z) ans++;
//                 }
//             }
//             else{
//                 x[a[i]]=1;
//                 if(y[a[i]]==1){
//                     y[a[i]]=0;
//                     if(y==z) ans++;
//                 }
//             }
//         }

//         // set<int> x;
//         // set<int> y;
//         // x.insert(a[0]);
//         // for(int i=1;i<n;i++){
//         //     if(ans%2==1){
//         //         y.insert(a[i]);
//         //         if(getIntersection(x, y)==x){
//         //             ans++;
//         //             x.clear();
//         //             // cout<<"masuk\n";
//         //         }
//         //     }
//         //     else{
//         //         x.insert(a[i]);
//         //         if(getIntersection(y, x)==y){
//         //             ans++;
//         //             y.clear();
//         //             // cout<<"masuk\n";
//         //         }
//         //     }
//         //     // cout<<i<<"=i\nx: ";
//         //     // for(auto j: x) cout<<j<<" ";
//         //     // cout<<"\ny: ";
//         //     // for(auto j: y) cout<<j<<" ";
//         //     // cout<<"\n";
//         // }
//         cout<<ans<<"\n";
//     }
// }
#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int> a(n);
        for(int &i: a){
            cin>>i;
        }
        int ans = 1;
        unordered_map<int, bool> x, y;
        x[a[0]] = true;  
        for(int i=1; i<n; i++){
            if(ans%2 == 1){
                y[a[i]] = true;
                if(x.count(a[i])){  
                    x.erase(a[i]);
                    if(x.empty()) ans++;  
                }
            }
            else{
                x[a[i]] = true;
                if(y.count(a[i])){  
                    y.erase(a[i]);
                    if(y.empty()) ans++;  
                }
            }
        }
        cout << ans << "\n";
    }
    return 0;
}

