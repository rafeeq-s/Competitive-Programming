#include<bits/stdc++.h>
using namespace std;

#define int long long
#define uint unsigned long long
#define lesgoo ios_base::sync_with_stdio(false); cin.tie(NULL)
#define debug(a) cout << "DEBUG: " << a <<"\n"
#define debug1(a, b) cout << "DEBUG: " << a << ", " << b << "\n";
const int dx[] = {0, 1, 0, -1};
const int dy[] = {1, 0, -1, 0};

signed main(){
    
    int maxN;
    vector<bool> prime(maxN, true);

    prime[0] = prime[1] = false;
    for (int i = 2; i <= maxN; i++) {
        if (prime[i] && (long long)i * i <= maxN) {
            for (int j = i * i; j <= maxN; j += i)
                prime[j] = false;
        }
    }
}