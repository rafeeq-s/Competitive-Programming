#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false); 
    int n;
    cin>>n;
    vector<int> x(n);
    bool boom=false;
    if (n==1) boom=0; 
    for (int i=0;i<n;i++) {
        cin>>x[i];
        if (gcd(x[i],x[i-1])!=1 && i>0) boom= 1;
        if (boom) break;
    }
    cout<<(boom? "BOOM": "Mamah aku selamat");
}