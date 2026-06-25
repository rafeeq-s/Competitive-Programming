#include <bits/stdc++.h>
using namespace std;

int main(){
    string x;
    cin>>x;
    int a=sqrt(x.size());
    a+=(a*a==x.size())? 0:1;
    int b=a*a-x.size();
    if(x.size() < a*a){
        for (int i=0;i<b;i++) x+=".";
    }
    for(int i=0;i<a;i++){
        for(int j=0;j<a;j++){
            if(i%2==1 && j==0) reverse(x.begin(),  x.begin()+a);
            cout<<x[0];
            x.erase(0,1);
        }
        cout<<endl;
    }
}