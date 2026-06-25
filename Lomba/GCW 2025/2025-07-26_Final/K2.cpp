#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin >> n;
    vector<long long> prefix(n + 1,0),gan(n + 1,0),gen(n + 1,0);
    int a;
    long long ans;
    for(int i = 1; i <= n; i++){
        cin >> a;
        gan[i] = gan[i -1];
        gen[i] = gen[i - 1];
        if(i % 2 == 1){
            gan[i] += a;
        }else{
            gen[i] += a;
        }
        if(i == 4){
            ans = abs(gan[i] - gen[i]);
            // cout << ans << "\n";
        }
        else if(i > 4){
            for(int y = i - 4; y >= 0; y-=2){
                long long ganjil = gan[i] - gan[y];
                long long genap = gen[i] - gen[y];
                // cout << abs(ganjil - genap) << endl;
                ans = max(abs(ganjil - genap), ans);
            }
        }
    }
    cout << ans;
}