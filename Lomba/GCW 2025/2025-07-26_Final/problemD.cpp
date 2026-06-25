#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    string s; getline(cin, s);
    for(char &i: s){
        if(i=='a' || i=='i' || i=='u' || i=='e' || i=='o') i='*';
    }
    cout<<s;
}
