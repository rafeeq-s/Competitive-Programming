#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n+1);
    for(int i = 1; i < n+1; i++) cin >> a[i];
    for(int i = 1; i < n-1; i++){
        if(a[a[a[i]]] == i){
            cout << "YES\n";
            return 0;
        }
    }
    cout << "NO\n";
}