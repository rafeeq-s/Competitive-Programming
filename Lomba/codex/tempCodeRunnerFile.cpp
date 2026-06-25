#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    int a,b,n;
    cin>>a>>b>>n;
    int orang,save;
    int jmin=INT_MAX,temp;

    for (int i=0;i<n;i++){
        cin>>save;
        // if (i==0) orang=save;
        temp=pow(a % save,b);
        temp%=save;

        cout<<"i ke-"<<i<<" "<<temp<<endl;

        if (jmin>temp){