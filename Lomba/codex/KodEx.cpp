#include <bits/stdc++.h>
using namespace std;

int FPB (int a, int b){
    if (a%b==0) return b;
    else return FPB(b,a%b);
}

int KPK (int a, int b){
    return a*b/FPB(a,b);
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
    int save=temp[0].second;;
    for (int i=1;i<temp.size();i++){
        save=KPK(temp[i].second, save);
    }
    cout<<save;

    return 0;
}