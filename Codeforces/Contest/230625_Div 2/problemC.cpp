#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    bool already_beautiful = false;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    for (int i = 0; i < n - 1; ++i) {
        if (abs(a[i] - a[i+1]) <= 1) {
            already_beautiful = true;
            break;
        }
    }

    if (already_beautiful) {
        cout << 0 << endl;
        return;
    }

    int min_ops = INT_MAX;

    for (int i = 0; i < n; ++i) {
        if (i > 0) {
            long long min_val = a[i - 1];
            long long max_val = a[i - 1];
            for (int j = i - 1; j >= 0; --j) {
                min_val = min(min_val, (long long)a[j]);
                max_val = max(max_val, (long long)a[j]);


                if (max_val >= (long long)a[i] - 1 && min_val <= (long long)a[i] + 1) {
                    int ops = (i - 1) - j + 1;
                    min_ops = min(min_ops, ops);
                }
            }
        }

        if (i < n - 1) {
            long long min_val = a[i + 1];
            long long max_val = a[i + 1];
            for (int j = i + 1; j < n; ++j) {
                min_val = min(min_val, (long long)a[j]);
                max_val = max(max_val, (long long)a[j]);
                
                if (max_val >= (long long)a[i] - 1 && min_val <= (long long)a[i] + 1) {
                    int ops = j - (i + 1) + 1;
                    min_ops = min(min_ops, ops);
                }
            }
        }
    }

    if (min_ops == INT_MAX) {
        cout << -1 << endl;
    } else {
        cout << min_ops << endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}