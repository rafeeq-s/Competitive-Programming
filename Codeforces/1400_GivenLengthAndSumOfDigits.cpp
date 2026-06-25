#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int m,s; cin>>m>>s;
    int mm=m, ss=s;
    string ma="", mi="";
    if(s>m*9  || (m!=1 && s==0)){
        cout<<-1<<" "<<-1<<"\n";
        return 0;
    }
    for(int i=1;i<=m;i++){
        int tmp=(mm-1)*9;
        if(tmp<ss) tmp=ss-tmp;
        else if(i!=1 || s==0) tmp=0;
        else tmp=1;
        mi+=to_string(tmp);
        --mm;
        ss-=tmp;
        // cout<<mm<<" "<<ss<<\n;
    }
    mm=m; ss=s;
    for(int i=1;i<=m;i++){
        int tmp=ss;
        if(tmp>=9) tmp=9;
        ma+=to_string(tmp);
        --mm;
        ss-=tmp;
        // cout<<mm<<" "<<ss<<\n;
    }
    cout<<mi<<" "<<ma;
}

/*

*/