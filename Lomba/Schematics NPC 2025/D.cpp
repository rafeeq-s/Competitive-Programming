#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vvi vector<vector<int>>
#define pb push_back
#define mp make_pair
#define fr first
#define sc second
#define ii pair<int,int>

const int dx[] = {1,0,-1,0};
const int dy[] = {0,1,0,-1};
const char move[] = {'D','R','U','L'};
const ll mod = 1e9 + 7;
void solve(){
    ll n;
    cin >> n;
    vector<ll> fact(n + 1, 1);
    vector<ll> dp(n + 1, 1);
    vector<ll> brack(n + 1, 1);
    ll power = 1;
    int itr=1;
    for(ll i = 2; i <= n; i++){
        fact[i] = (fact[i - 1]  * i) % mod;
        brack[i] = dp[i - 1];
        ll sum = 0;
        for(ll y = 1;  y <=  i ; y++){ 
            sum += (brack[y] * dp[i - y]) % mod;
            cout << brack[y] << " * " << dp[i - y] << " +|| ";
            sum = sum % mod;
        }
        dp[i]= sum  % mod;
        // dp[i]= sum*2 % mod;
        // if(i&1) {
        // 	// cout<< "mas ";
        // 	ll tmp= dp[itr++];
        // 	dp[i]= (dp[i] + ((tmp*tmp) % mod)) % mod;
        // }
        cout << "\n" << dp[i] << "\n";
    }
    cout << (dp[n] * fact[n]) % mod;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}