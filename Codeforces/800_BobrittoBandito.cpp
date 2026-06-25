#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int n, m, l, r;
        cin >> n >> m >> l >> r;
        // total ekspansi ke kiri = L, ke kanan = R
        int L = -l;
        int R = r;
        // di hari m, jumlah left di prefix m bisa di [low..high]
        int low  = max(0, m - R);
        int high = min(L, m);
        // pilih yang paling kecil (low)
        int x = low;
        int lp = -x;
        int rp = m - x;
        cout << lp << " " << rp << "\n";
    }
    return 0;
}
