#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s; cin>>s;
    string h= "hello";
    int c=0;
    for(int i=0; i<s.size(); i++){
        if(s[i]==h[c]) ++c;
    }
    if(c==h.size()) cout<<"YES";
    else cout<<"NO";
}