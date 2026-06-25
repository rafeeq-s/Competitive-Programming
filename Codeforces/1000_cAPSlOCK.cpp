#include <bits/stdc++.h>
using namespace std;

int main() {
    string s; cin >> s;
    bool allCaps = true;
    bool allCapsExceptFirst = true;
    
    for(int i = 1; i < s.length(); i++) {
        if(islower(s[i])) {
            allCapsExceptFirst= allCaps = false;
        }
    }
    if(isupper(s[0])) allCapsExceptFirst = false;
    else allCaps = false;
    
    if(allCaps) {
        for(char &c : s) c = tolower(c);
    }
    else if(allCapsExceptFirst) {
        s[0] = toupper(s[0]);
        for(int i = 1; i < s.length(); i++) {
            s[i] = tolower(s[i]);
        }
    }
    
    cout << s;
}