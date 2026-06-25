#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        sort(a.begin(), a.end());
        int firstEven = -1, lastEven = -1;
        int firstOdd = -1, lastOdd = -1;
        for (int i = 0; i < n; i++) {
            if (a[i] % 2 == 0) {
                if (firstEven == -1) firstEven = i;
                lastEven = i;
            } else {
                if (firstOdd == -1) firstOdd = i;
                lastOdd = i;
            }
        }
        int keepEven = 0, keepOdd = 0;
        if (firstEven != -1) {
            keepEven = lastEven - firstEven + 1;
        }
        if (firstOdd != -1) {
            keepOdd = lastOdd - firstOdd + 1;
        }
        int bestKeep = max(keepEven, keepOdd);
        int removals = n - bestKeep;
        cout << removals;
        if (T) cout << '\n';
    }
    return 0;
}