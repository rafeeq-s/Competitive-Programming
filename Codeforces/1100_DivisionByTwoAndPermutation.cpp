#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<vector<int>> a(n+1);
        vector <bool> used(n+1);
        for(int i=1;i<=n;i++){
        int tmp;
            for(cin>>tmp; tmp>=1; tmp/=2){
                if(tmp<=n) a[tmp].push_back(i);
            }
        }

        //debug for check any element of vector 2D
        for(int i = 1; i <= n; i++) {
            cout << "Index " << i << ": ";
            if(a[i].empty()) {
                cout << "empty";
            } else {
                for(int x : a[i]) {
                    cout << x << " ";
                }
            }
            cout << "\n";
        }
        // bool ans;
        // for(int i=n; i>=1; i--){
        //     for(int j=0;j<a[i].size();i++){
        //         if(!used[j]){

        //         }
        //     }
        // }

    }
}

//urutan angka asli = a
//permutasi = b

//um= key nya-->  ; value nya -->
//vector<vector<a,b>> --> 
//bool used --> eliminasi urutan biar ga kepake 2x