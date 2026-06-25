#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    unordered_map<string, int> m;
    while(t--){
        string s; cin>>s;
        if(m.find(s) == m.end()) {
            cout<<"OK\n";
            m.insert({s, 1});
        }
        else cout<<s<<m[s]++<<"\n";
    }
}

/*

*/