#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int r,c; cin>>r>>c;
    vector<string> a(r);
    bool ans= true; 
    for(int i = 0; i < r; i++) cin >> a[i];
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            if(a[i][j] == 'S'){
                // Cek semua arah (atas, bawah, kiri, kanan)
                if(i > 0 && a[i-1][j] == 'W')  ans=false; // Atas
                else if(i > 0 && a[i-1][j] != 'S' ) a[i-1][j] = 'D'; // Atas, ganti dengan D
                if(i < r-1 && a[i+1][j] == 'W')  ans=false; // Bawah
                else if(i < r-1 && a[i+1][j] != 'S') a[i+1][j] = 'D'; // Bawah, ganti dengan D
                if(j > 0 && a[i][j-1] == 'W') ans=false; // Kiri
                else if(j > 0 && a[i][j-1] != 'S') a[i][j-1] = 'D'; // Kiri, ganti dengan D
                if(j < c-1 && a[i][j+1] == 'W') ans=false; // Kanan
                else if(j < c-1 && a[i][j+1] != 'S') a[i][j+1] = 'D'; // Kanan, ganti dengan D
            }
        }
    }
    if(ans){
        cout << "Yes\n";
        for(int i = 0; i < r; i++){
            cout << a[i] <<"\n";
        }
    } else {
        cout << "No\n";
    }
}