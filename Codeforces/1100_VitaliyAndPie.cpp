#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    string s; cin >> s;
    vector<int> cnt(26, 0); // array untuk menghitung kunci (a-z)
    int ans = 0;
    
    for(int i = 0; i < (n-1)*2; i++){
        if(i%2 == 0){
            // kunci (lowercase) - simpan jumlahnya
            cnt[s[i] - 'a']++;
        } else {
            // pintu (uppercase) - cek apakah ada kuncinya
            int key_idx = tolower(s[i]) - 'a';
            if(cnt[key_idx] > 0){
                cnt[key_idx]--; // gunakan 1 kunci
            } else {
                ans++; // butuh energi
            }
        }
    }
    cout << ans << "\n";
    return 0;
}