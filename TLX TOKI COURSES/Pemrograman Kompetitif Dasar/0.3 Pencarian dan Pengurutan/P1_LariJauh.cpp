#include <bits/stdc++.h>
using namespace std;

int bs(int a[], int b, int l, int r){
    int m=(l+r)/2;
    if(b>=a[m]){
        if(m==r) return m;
        if(b<a[m+1]) return m;
        l=m+1;
        return bs(a, b, l, r);
    }
    if (m==l) return -1;
    r=m;
    return bs(a, b, l, r);
}

int main(){
    ios_base::sync_with_stdio(false);
    int n,k;
    cin>>n>>k;
    int a[n];

    for(int i=0;i<n;i++){
        cin>>a[i];
        a[i]=(i==0)? a[i]:a[i]+a[i-1];
    }
    while(k--){
        int b;
        cin>>b;
        cout<<bs(a, b, 0, n-1)+1<<endl;
    }
}