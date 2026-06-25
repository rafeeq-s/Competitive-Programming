// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;

// void swapPair(pair<int, int> &a, pair<int, int> &b) {
//     pair<int, int> temp = a;
//     a = b;
//     b = temp;
// }

// void bubbleSort(vector<pair<int, int>> &G) {
//     int n = G.size();
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             int sumCurrent = G[j].first + G[j].second;
//             int sumNext = G[j + 1].first + G[j + 1].second;
            
//             if (sumCurrent < sumNext) {
//                 swapPair(G[j], G[j + 1]);
//             }
//         }
//     }
// }

// int main(){
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int T;
//     cin >> T;
//     while(T--){
//         int n,k;cin>>n>>k;
//         vector<pair<int,int>> G(n);
//         for(int i=0;i<n;i++){
//             cin>>G[i].first;
//         }
//         for(int i=0;i<n;i++){
//             cin>>G[i].second;
//         }
//         bubbleSort(G);
//         ll ans=1;
//         for(int i=0; i<k-1; i++){
//             ans+=G[i].first+G[i].second;
//         }
//         for(int i=k-1; i<n; i++){
//             ans+= (ll) max(G[i].first,G[i].second);
//         }
//         cout << "\nSetelah diurutkan (descending berdasarkan sum):" << endl;
//     for (const auto &p : G) {
//         cout << "(" << p.first << ", " << p.second << ") sum = " << p.first + p.second << endl;
//     }
//         cout<<ans<<"\n";
//     }
// }

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while(T--){
        int n,k;cin>>n>>k;
        vector<pair<int,int>> G(n);
        ll ans=1;
        for(int i=0;i<n;i++){
            cin>>G[i].first;
        }
        vector<int> tmp;
        for(int i=0;i<n;i++){
            cin>>G[i].second;
            ans+= (ll) max(G[i].first,G[i].second);
            if (G[i].first>=G[i].second) tmp.push_back(G[i].second);
            else tmp.push_back(G[i].first);
        }
        sort(tmp.rbegin(), tmp.rend());
        for(int i=0;i<k-1;i++){
            ans+= (ll) tmp[i];
        }
        cout<<ans<<"\n";
    }
}
