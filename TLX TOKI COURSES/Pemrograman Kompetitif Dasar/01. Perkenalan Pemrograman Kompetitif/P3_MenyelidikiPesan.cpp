#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    
    cin>>n;
    string a,b,c,str="";
    cin>>a>>b>>c;
    for(int i=0;i<n;i++){
        int d=b.find(c[i]);
        if (d!=-1) str+=a[d];
        else str+="?";
    }
    for(int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){

            if ( (a[i]==a[j] && b[i]!=b[j]) || (a[i]!=a[j] && b[i]==b[j]) )
                str="Pak Dengklek bingung";
        }
    }
    cout<<str;
}