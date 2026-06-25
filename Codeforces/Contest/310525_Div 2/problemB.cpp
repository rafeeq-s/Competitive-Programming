#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD = 998244353;

// Fungsi untuk menghitung (a^b) % MOD
ll powmod(ll a, ll b, ll mod) {
    ll res = 1;
    a %= mod;
    while(b > 0) {
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
       int n; cin>>n;
       vector <ll> p(n), q(n);
       for(int i=0;i<n;i++) cin>>p[i];
        for(int i=0;i<n;i++) cin>>q[i];
        ll x=0, y=0;
        for(int i=0;i<n;i++){
            if(p[i]>p[x]) x=i;
            if(q[i]>q[y]) y=i;
            // cout<<x<<" , "<<y<<"\n";
            ll ans;
            if(p[x]>q[y]){
                ans= (powmod(2, p[x], MOD) + powmod(2, q[i-x], MOD)) % MOD;
                // cout<<p[x]<<" ,tes1 "<<q[i-x]<<"\n";
            }
            else if(p[x]<q[y]){
                ans= (powmod(2, q[y], MOD) + powmod(2, p[i-y], MOD)) % MOD;
                // cout<<q[y]<<" ,tes "<<p[i-y]<<"\n";
            }
            else{
                if(q[i-x]>=p[i-y]){
                   ans= (powmod(2, p[x], MOD) + powmod(2, q[i-x], MOD)) % MOD; 
                //    cout<<p[x]<<" ,s "<<q[i-x]<<"\n";
                }
                else{
                    ans= (powmod(2, q[y], MOD) + powmod(2, p[i-y], MOD)) % MOD;
                    // cout<<q[y]<<" ,d "<<p[i-y]<<"\n";
                }
            }

            cout<<ans<<" ";
        }
        cout<<"\n";
    }
}