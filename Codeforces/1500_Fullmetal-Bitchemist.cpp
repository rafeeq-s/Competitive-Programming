#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);

    int tc; 
    cin >> tc;
    while (tc--) {
        int n; cin >> n;
        string s; cin >> s;
        
        long long ans = 0;
        int alt = 0; // Menghitung panjang alternating string
        vector<long long> dp(3, 0); // Menyimpan jumlah substring untuk mod 0, 1, 2

        for (int i = 0; i < n; i++) {
            vector<long long> temp(3, 0);
            if (s[i] == '1') {
                temp[0] = dp[2];
                temp[1] = dp[0] + 1; // +1 untuk substring yang terdiri dari karakter '1' itu sendiri
                temp[2] = dp[1];
            } else {
                temp[0] = dp[1];
                temp[1] = dp[2];
                temp[2] = dp[0] + 1; // +1 untuk substring yang terdiri dari karakter '0' itu sendiri
            }
            dp = temp;

            for(int i=0; i<3; ++i){
                cout<<dp[i]<<" ";
            }
            cout<< endl;
            // Update panjang alternating string
            if (i > 0 && s[i] != s[i - 1]) alt++;
            else alt = 1;

            // Tambahkan hasil yang valid (mod 1 dan 2) dan kurangi alternating ganjil
            ans += dp[1] + dp[2] - (alt - 1) / 2;
            cout<<alt<<" "<<ans<<"\n";
        }
        cout << ans << "\n";
    }
    return 0;
}