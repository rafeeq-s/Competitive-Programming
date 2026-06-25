#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    int n;
    cin>>n;
    int a[n];

    for(int i=0; i<n; i++){
        cin>>a[i];
    }

    int c=0;
    while(1){
        bool cek=1;
        for(int i=0;i<n-1; i++){
            if(a[i]>a[i+1]){
                swap(a[i],a[i+1]);
                c++;
                cek=0;
            }
        }
        if(cek)break;
    }
    cout<<c;
}