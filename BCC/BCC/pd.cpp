#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    while(t--){
        int x; cin>>x;
        int n; cin>>n;
        vector<int> a;
        for(int i=0; i<n; i++){
            int tmp; cin>>tmp;
            if (tmp<=x) a.push_back(tmp);
        }
        if (x==0) {
            cout<<"YES"<<"\n";
            continue;
        }
        if (a.empty()){
            cout<<"NO\n";
            continue;
        }
        // DP array: dp[s] = true jika ada subset yang jumlahnya s
        vector<bool> dp(x + 1, false);
        dp[0] = true;                 // subset kosong selalu bisa membentuk jumlah 0

        // Proses setiap batang satu per satu
        for (int len : a) {
            // update dp dari atas (x) ke bawah (len)
            // supaya tiap batang hanya dipakai sekali (0/1 knapsack)
            for (int s = x; s >= len; s--) {
                if (dp[s - len]) {
                    dp[s] = true;
                }
            }
        }

        cout << (dp[x] ? "YES\n" : "NO\n");
    }
}