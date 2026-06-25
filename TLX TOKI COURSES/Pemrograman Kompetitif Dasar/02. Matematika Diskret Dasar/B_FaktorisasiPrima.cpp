#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    bool x=0;
    for (int i=2;i<=n;i++){
        int c=0;
        if(x==1 && n%i==0) cout<<" x ";
        while (n%i==0){
            x=1;
            c++;
            n/=i;
            if (c==1) cout<<i;
            if (c==2) cout<<"^";
        }
        if(c>1)cout<<c;
    }
}