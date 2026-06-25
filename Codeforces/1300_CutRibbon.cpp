#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,a,b,c; cin>>n>>a>>b>>c;
    int dp[n+1];
    dp[0]=0;
    for(int i=1;i<=n;i++){
        int x,y,z; x=y=z=INT_MIN;
        if(i>=a) x= dp[i-a];
        if(i>=b) y= dp[i-b];
        if(i>=c) z= dp[i-c];
        dp[i]= 1+ max(x,max(y,z));
    }
    cout<<dp[n];
}

/*
https://codeforces.com/problemset/problem/189/A
*/