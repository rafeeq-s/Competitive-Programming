#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    // cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        string s; cin>>s;
        int c=0;
        bool ans=1;
        for(int i=0; i<s.size(); i++){
            if(c==0 && i!=0) {ans=0;break;}
            if(s[i]=='(') ++c;
            else --c;
        }
        cout<<(ans==1? "NO\n" : "YES\n" );
    }
}

/*

*/