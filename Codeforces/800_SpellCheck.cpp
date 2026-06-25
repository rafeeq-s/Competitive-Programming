#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    string correct = "Timur";
    sort(correct.begin(), correct.end());

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        if (n != 5) {
            cout << "NO\n";
            continue;
        }

        sort(s.begin(), s.end());
        if (s == correct)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}
