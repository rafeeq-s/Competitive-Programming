#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n;
        vector <int> ans(n*2);
        vector <bool> x(n*2,1);
        for(int i = 1; i<=n ; i++) {
            for(int j = 1; j<=n ; j++) {
                int tmp; cin>>tmp;
                ans[i+j-1]= tmp;
                x[tmp-1]=0;
            }
        }
        for(int i = 0; i < n*2; i++) {
            if(x[i]) {
                ans[0]=i+1;
            }
        }
        for (auto x : ans) {
            cout << x << " ";
        }
        cout << "\n";
    }
}
