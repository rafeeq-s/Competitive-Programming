#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false); 
    string s;
    cin>>s;
    int sz=s.size()/3;
    bool koma=0;

    cout<<"Kapten Jarjit Singh harus berjalan ke arah ";
    for (int i=0, j=0;j<sz; i+=3, j++){
        string temp=s.substr(i+1,2);

        if (koma) cout<<", ";
        if (sz - 1 == j && j != 0) cout << "dan ";
        if (s[i]=='U') cout<<"Utara sebanyak ";
        else if (s[i]=='B') cout<<"Barat sebanyak ";
        else if (s[i]=='S') cout<<"Selatan sebanyak ";
        else if (s[i]=='T') cout<<"Timur sebanyak ";

        cout<<stoi(temp) <<" langkah";
        koma=1;
    }
    cout<<".";
}