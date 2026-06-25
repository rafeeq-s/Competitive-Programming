#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false); 
    string s;
    cin>>s;
    int sz=s.size()/3;
    // vector <char> c(sz);
    // vector <int> a(sz);

    cout<<"Kapten Jarjit Singh harus berjalan ke arah ";
    for (int i=0, j=0;i<sz; i+=3, j++){
        // c[j]=s[i];
        string temp=s.substr(i+1,2);
        // a[j]=stoi(temp);

        if (s[i]=='U') cout<<"Utara sebanyak ";
        else if (s[i]=='B') cout<<"Barat sebanyak ";
        else if (s[i]=='S') cout<<"Selatan sebanyak ";
        else if (s[i]=='T') cout<<"Timur sebanyak ";

        cout<<stoi(temp) <<" langkah";
    }
}