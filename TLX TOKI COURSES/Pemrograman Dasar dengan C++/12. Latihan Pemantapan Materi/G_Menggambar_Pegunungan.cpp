#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,sumn=0;
    string s="",b="*";
    cin>>n;
    vector <string> vec(n+1,"");
    if(n<=0) return 0;

    for (int i=1;i<=n;i++){
        vec[i]+=vec[i-1];
        for (int j=1;j<=i;j++){
            vec[i]+=b;
        }
        vec[i]+="\n";
        vec[i]+=vec[i-1];
    }
    cout<<vec[n];
}