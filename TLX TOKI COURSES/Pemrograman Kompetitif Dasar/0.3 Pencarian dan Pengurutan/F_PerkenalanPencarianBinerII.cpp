#include <bits/stdc++.h>
using namespace std;

int bs(int a[], int x,int l, int r){
    int m=(l+r)/2;
    if(x<=a[m]){
        // cout<<"masuk1 "<<l<<" "<<m<<" "<<r<<endl;
        if(m==0) return m;
        if(x>a[m-1]) return m;
        r=m;
        return bs(a, x, l, r);
    }
    // cout<<"masuk2 "<<l<<" "<<m<<" "<<r<<endl;
    l=m+1;
    return bs(a, x, l, r);
}

int main(){
    ios_base::sync_with_stdio(false);
    int n;

    cin>>n;
    int a[n];
    for(int i=0;i<n;i++) {
        cin>>a[i];
        a[i]=(i==0)? a[i]:a[i]+a[i-1];
    }

    int q;
    cin>>q;
    while(q--){
        int x;
        cin>>x;
        cout<<bs(a, x, 0, n-1)+1<<endl;
    }
}