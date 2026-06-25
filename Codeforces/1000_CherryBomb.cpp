#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) {
        int n, k; cin >> n >> k;
        vector<int> a(n), b(n);
        vector<int> missing;
        int sum = -1;
        bool possible = true;
        int ma=-1, mi=INT_MAX;
        for(int i = 0; i < n; i++) {
            cin >> a[i];
            ma= max(ma, a[i]);
            mi = min(mi, a[i]);
            if(a[i] > k) possible = false;
        }
        
        for(int i = 0; i < n; i++) {
            cin >> b[i];
            if(b[i] == -1) {
                missing.push_back(i);
            } else {
                if(b[i] > k) possible = false;
                if(sum == -1) sum = a[i] + b[i];
                else if(sum != a[i] + b[i]) possible = false;
            }
        }

        if(!possible) {
            cout << "0\n";
            continue;
        }
        int ans;
        if(missing.size() == n) {
            // All elements are missing
            ans = k-(ma-mi) + 1;
        } else {
            // Some elements are fixed
            ans = 1;
            for(int i : missing) {
                if(sum - a[i] < 0 || sum - a[i] > k) ans = 0;
            }
        }
        cout << ans << "\n";
    }
    return 0;
}