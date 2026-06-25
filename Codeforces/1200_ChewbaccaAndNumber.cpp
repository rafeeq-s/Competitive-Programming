#include <bits/stdc++.h>
using namespace std;
#define c (char)
#define co cout<<
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    bool z=1;
    string s; cin>>s;
    for(auto x: s){
        if(z) {
            if(57-x+48 == '0'){
                co c x;
                z=0;
                continue;
            }
        }
        if(x>52) x=57-x+48;
         co c x;
         z=0;
    }
}
