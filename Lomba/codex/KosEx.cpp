#include <bits/stdc++.h>
using namespace std;

int FPB (int a, int b){
    
}

int main() {
    ios::sync_with_stdio(false); 
    string s;
    vector<pair<char, int>> temp;
    cin>>s;

    for (char i : s) {
        auto it = find_if(temp.begin(), temp.end(), [i](const pair<char, int>& p) {
            return p.first == i; 
        });

        if (it != temp.end()) {
            it->second += 1; 
        } else {
            temp.push_back({i, 1});
        }
    }

    for (int i=1;i<temp.size();i++){
        int save=temp[i-1].second;
        save=KPK(temp[i].second, save);
    }
    cout<<save;

    return 0;
}