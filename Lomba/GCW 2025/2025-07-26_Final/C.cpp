#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; 
    cin >> n;
    vector<long long> num(n), dp(n, 1e9);
    for(int i = 0; i < n; i++){
        cin  >> num[i];
    }
    dp[0] = 0;
    for(int i = 0; i < n; i++){
        if(i + 1 < n){
            dp[i + 1] = min(dp[i + 1], dp[i] + abs(num[i] - num[i +1 ]) * abs(num[i] - num[i + 1]));
        }
        if(i + 2 < n){
            dp[i + 2] = min(dp[i + 2], dp[i] + 3 * abs(num[i] - num[i + 2]) * abs(num[i] - num[i + 2]));
        }
    }
    cout << dp[n - 1];
}