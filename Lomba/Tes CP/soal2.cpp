#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    int n,m,q;
    cin>>n>>m>>q;
    int b[m];
    int a[q];
    
    for (int i=0;i<m;i++){
        cin>>b[i];
    }
    for (int i=0;i<q;i++){
        cin>>a[i];
        bool cek=0;
        if(!(b[0]<a[i] && a[i]<b[m-1])){
            if (b[0]>a[i]){
                cout<<b[0]-a[i]<<endl;
            }
            else{
                cout<<a[i]-b[m-1]<<endl;
            }
            cek=1;
        }
        if (cek) break;
        for (int j=0;j<m;j++){
            if(a[i]>b[j]){
                int nm=b[j+1]-b[j];
                cout<<nm/2<<endl;
            }
        }
    }
}