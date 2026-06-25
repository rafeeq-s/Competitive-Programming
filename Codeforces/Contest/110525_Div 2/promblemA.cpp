#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio;
    cin.tie(nullptr);
    int T;
    cin >> T;
    while(T--){
        long long n, m, p, q;
        cin >> n >> m >> p >> q;
        long long k = n / p;
        long long r = n % p;
        if(r != 0) {
            cout << "YES\n";
        } else {
            if(m == k * q) cout << "YES\n";
            else cout << "NO\n";
        }
    }
}
