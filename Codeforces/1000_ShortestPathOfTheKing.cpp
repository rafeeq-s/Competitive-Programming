#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio;
    cin.tie(nullptr);
    string a,b; cin>> a>>b;
    int ax= a[0]-96;
    int ay= a[1]-48;
    int bx= b[0]-96;
    int by= b[1]-48;
    int ans= max(abs(ax-bx),abs(ay-by));
    cout<<ans<<endl;

            // cetak langkah-langkah
    while (ax != bx || ay != by) {
        char h = 0, v = 0;

        // tentukan gerakan horizontal dulu
        if (bx > ax) {
            h = 'R';
            ax++;
        } else if (bx < ax) {
            h = 'L';
            ax--;
        }

        // lalu gerakan vertikal
        if (by > ay) {
            v = 'U';
            ay++;
        } else if (by < ay) {
            v = 'D';
            ay--;
        }

        // output: horizontal dulu, baru vertikal
        if (h) cout << h;
        if (v) cout << v;
        cout << '\n';
    }
}
