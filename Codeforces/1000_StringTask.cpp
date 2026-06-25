#include <bits/stdc++.h>
using namespace std;
#define c (char)
int main(){
    ios_base::sync_with_stdio(false);
    string s;cin>>s;
    for(auto i: s){
        if(tolower(i) == 'a' || tolower(i) == 'i' || tolower(i) == 'u' || tolower(i) == 'e' || tolower(i) == 'o' || tolower(i) == 'y'){  
        }
        else{
            cout<<'.'<< c tolower(i);
        }
    }
}