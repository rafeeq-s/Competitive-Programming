#include<bits/stdc++.h>
using namespace std;

int editDistance(string a, string b){
    vector<vector<int>> dp(a.size()+1, vector<int> (b.size() + 1, 0));

    for(int i = 0; i < a.size(); i++){
        dp[i][b.size()] = a.size() - i;
    }
    
    for(int i = 0; i < b.size(); i++){
        dp[a.size()][i] = b.size() - i;
    }

    for(int i = a.size()-1; i >= 0; i--){
        for(int j = b.size()-1; j >= 0; j--){
            if(a[i] == b[j]){
                dp[i][j] = dp[i+1][j+1];
            }else{
                dp[i][j] = min(dp[i+1][j], min(dp[i][j+1], dp[i+1][j+1])) + 1;
            }
        }
    }

    return dp[0][0];
}

int main(){
    string a = "LOVE";
    string b = "MOVIE";
    cout << editDistance(a, b);
}