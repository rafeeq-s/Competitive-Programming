#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin>>s;
    vector<int> a(3);
    string ans="";
    for(auto i: s){
        if(i=='1') a[0]++;
        else if (i=='2') a[1]++;
        else if (i=='3') a[2]++;
    }
    bool f=0;
    for(int i=0;i<3;){
        if(a[i]!=0){
            if(f) ans+='+';
            if(i==0) ans+='1';
            else if(i==1) ans+='2';
            else if(i==2) ans+='3';
            a[i]--;
            f=1;
        }
        else i++;
    }
    cout<<ans;
}

/*

*/