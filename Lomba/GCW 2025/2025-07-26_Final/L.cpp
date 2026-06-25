#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k; cin >> n >> k;
    vector<int> l(k),r(k),v(k);
    for(int i = 0; i < k; i++){
        cin >> l[i] >> r[i] >> v[i];
    }
    int ans = v[0];
    vector<int> dp(k);
    dp[0] = v[0];
    for(int i = 1;  i<n; i++){
        bool find = false;
        int found = 0;
        for(int y = i - 1; y >=0; y--){
            if(l[i] > r[y] || r[i] < r[y]){
                find = true;
                found = v[y];
            }
        }
        if(find){
            dp[i] = max(ans, v[i] + found);
        }
        else{
            dp[i] = max(ans, v[i]);
        }
        ans = max(ans, dp[i]);
        cout << dp[i] << endl;
    }
    cout << ans;
}