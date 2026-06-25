#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    double x;
    for (int i=0;i<n;i++) cin>>x;
    for (int i=0;i<n;i++){
    double h=1/x;
    cout<<setprecision(6)<<h;
    }
}