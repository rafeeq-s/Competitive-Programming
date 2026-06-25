#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    int n;
    cin >> n;
    vector<int> num(n);
    long long sum = 0;
    for(auto &x : num){
        cin >> x;
        sum += x;
    }
    vector<bool> dp(sum + 1,false);
    dp[0] = true;
    for(int i = 0; i < n; i++){
        for(int y = sum - num[i]; y>= 0; y--){
            if(dp[y]) dp[y + num[i]] = true;
        }
    }
    vector<int> ans;
    for(int i =1; i<=sum; i++){
        if(dp[i]) ans.push_back(i);
    }
    cout << ans.size() << "\n";
    for(auto x : ans){
        cout << x << " ";
    }
}
