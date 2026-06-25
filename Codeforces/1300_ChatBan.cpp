#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t; cin>>t;
    while (t--){
        ll k; cin>>k;
        ll x; cin>>x;
        ll tes= k*k;
        // cout<< tes << " "<< x <<"\n";
        if (tes < x) {
            cout<< 2*k-1 << "\n";
            continue;
        }

        ll l = 1, r = 2*k-1, m;
        while(l<r){
            m = l + (r-l)/2;
            ll tmp;
            if(m>k){
                tmp = k*(k+1)/2;
                ll mm= m%k;
                tmp += ( mm* (2*k - mm - 1)/2 );
            }
            else tmp = m*(m+1)/2;
            // cout<<"tmp= "<<tmp<< ": x= "<< x<< "\n";
            // cout<<"l= "<<l<<" : r= "<<r<< " : m= "<<m<< "\n";
            if ( tmp >= x ) r=m;
            else l=m+1;
        }
        cout<< r << "\n";
    }
}
// 1
// 1000000000 923456789987654321
// 1000000000000000000