#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector <int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++){
        if (a[i]<2){cout<<"BUKAN\n";}
        else if (a[i]==2){cout<<"YA\n";}
        else{
            int c=0;
            for(int j=2;j*j<=a[i];j++){
                if (a[i]%j==0) {c++;break;}
            }
            cout<<((c==0)? "YA" : "BUKAN")<<endl;
        }
    }
}