#include <bits/stdc++.h>
using namespace std;

int maxPathSum(vector<vector<int>>& maps, int n, int m) {
    vector<vector<int>> dp(n, vector<int>(m, INT_MIN));
    dp[0][0] = maps[0][0]; 

    for (int i = 1; i < n; i++) {
        if (maps[i][0] == INT_MIN) break;
        dp[i][0] = dp[i - 1][0] + maps[i][0];
    }

    for (int j = 1; j < m; j++) {
        if (maps[0][j] == INT_MIN) break;
        dp[0][j] = dp[0][j - 1] + maps[0][j];
    }

    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {
            if (maps[i][j] != INT_MIN) {
                int fromTop = (dp[i - 1][j] != INT_MIN) ? dp[i - 1][j] : INT_MIN;
                int fromLeft = (dp[i][j - 1] != INT_MIN) ? dp[i][j - 1] : INT_MIN;
                dp[i][j] = max(fromTop, fromLeft) + maps[i][j];
            } else {
                dp[i][j] = INT_MIN;
            }
        }
    }

    return dp[n - 1][m - 1];
}

int main() {
    ios::sync_with_stdio(false);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> maps(n, vector<int>(m));

    for (int i = n - 1; i >= 0; i--) {
        string line;
        cin >> line;
        for (int j = 0; j < m; j++) {
            if (line[j] == 'S') {
                maps[i][j] = INT_MIN;
            } else {
                maps[i][j] = line[j] - '0';
            }
        }
    }

    int result = maxPathSum(maps, n, m);
    if (result == INT_MIN) {
        cout << "No valid path to destination" << endl;
    } else {
        cout << result << endl;
    }

    return 0;
}
