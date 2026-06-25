#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) cin>>arr[i];
    for (int i=0;i<n;i++){
        int c=0;
        if(arr[i]<=2){
            cout<< "YA" <<endl;
            continue;
        }
        else {
            for (int j=2;j*j<=arr[i];j++)
                if(arr[i]%j==0) {
                    if (arr[i]/j==j)c++;
                    else c+=2;
                }
        }
        if(c<=2) cout<<"YA"<<endl;
        else cout<<"BUKAN"<<endl;
    }
}