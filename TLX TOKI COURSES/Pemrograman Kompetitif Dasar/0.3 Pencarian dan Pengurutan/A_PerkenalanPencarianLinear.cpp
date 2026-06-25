#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,x;
    cin>>n>>x;
    int a[n];

    int hasil;
    int mi=INT_MAX;
    for(int i=0; i<n; i++){
        cin>>a[i];
        int temp=abs(a[i]-x);
        if(mi>temp){
            mi=temp;
            hasil=i;
        }
        else if(mi==temp){
            if(a[hasil]>a[i]){
                hasil=i;
            }
        }
    }
    cout<<a[hasil];
}