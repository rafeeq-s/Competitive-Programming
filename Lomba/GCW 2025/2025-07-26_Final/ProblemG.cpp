#include <bits/stdc++.h>
using namespace std;
int find_max(int n){
    string y = to_string(n);
    char b = *max_element(y.begin(), y.end());
    return b - '0';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    vector<int> dp(1e6 + 1, 0);
    int n; cin >> n;
    for(int i = 1; i <=9; i++){
        dp[i] = 1;
    }
    for(int i = 10; i <=n; i++){
        int maks = find_max(i);
        dp[i] = dp[i - maks] + 1;
    }
    cout << dp[n];
}
