#include <bits/stdc++.h>
using namespace std;

int lower(int a[], int x, int l, int r){
    int m=(r+l)/2;
    // cout<<"masuk "<<l<<" "<<m<<" "<<r<<endl;
    if(a[m]>x) {
        if(m==l) return m;
        else if(a[m-1]<=x) return m;
        r=m;
        return lower(a,x,l,r);
    }
    if(m==r) return -1;
    l=m;
    l=(l==m)? l+1:l;
    return lower(a,x,l,r);
}

int upper(int a[], int y, int l, int r){
    int m=(r+l)/2;
    // cout<<"masuk "<<l<<" "<<m<<" "<<r<<endl;
    if(a[m]<=y){
        if(m==r) return m;
        else if(a[m+1]>y)return m;
        l=m;
        l=(l==m)? l+1:l;
        return upper(a,y,l,r);
    }
    if (m==l) return -1;
    r=m;
    return upper(a,y,l,r);
}

int main(){
    ios_base::sync_with_stdio(false);
    int n;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++){
        cin>>a[i];
    }

    int q;
    cin>>q;
    int x,y;
    for(int i=0; i<q; i++){
        cin>>x>>y;
        int up=upper(a,y,0,n-1);
        int low=lower(a,x,0,n-1);
        // cout<<"low: "<<low<<"\nup: "<<up<<endl;
        if(up==-1 || low==-1){
            cout<<0<<endl;
            continue;
        }
        cout<<up-low+1<<endl;
    }
}