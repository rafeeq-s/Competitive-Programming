#include <bits/stdc++.h>
using namespace std;

bool cekPrime(int a){
    if (a<2) return false;
    if (a==2) return true;
    for (int i=2;i*i<=a;i++) {
        if (a%i==0) return false;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false); 

    int n,y,x=0;
    cin>>n;
    vector <int> b(n);
    vector <int> pass1;
    vector <int> pass;
    
    for (int i=0;i<n;i++) {
        cin>>b[i];
        if (cekPrime(b[i]) == false) pass1.push_back(b[i]);
    }
    cin>>y;
    for (int i: pass1) {
        if (cekPrime(i-y) == true) {
            x++;
            pass.push_back(i);
        }
    }
    cout<<x<<"\n";
    for (int i: pass) cout<<i<<" ";
}