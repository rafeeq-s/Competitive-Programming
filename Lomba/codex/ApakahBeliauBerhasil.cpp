#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    int a,b,n;
    cin>>a>>b>>n;
    int orang,save;
    long long jmin=INT_MAX,temp;

    for (int i=0;i<n;i++){
        cin>>save;
        // if (i==0) orang=save;
        temp=pow(a % save,b);
        // cout<<temp<<" sebelum\n";
        temp%=save;

        // cout<<"i ke-"<<i+1<<" "<<temp<<endl;

        if (jmin>temp){
            jmin=temp;
            orang=i+1;
        }
    }
    cout<<orang<<" "<<jmin<<endl;
    if (jmin==0) cout<<"gacor kang!";
}