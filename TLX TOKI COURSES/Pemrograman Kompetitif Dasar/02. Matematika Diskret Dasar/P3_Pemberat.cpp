#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    long long b,k;
    cin>>b>>k;
    long long cari=k-b;
    vector <long long> hasil;
    
    int i=0;
    while(cari>1){
        if (cari%2 == true){
            hasil.push_back(pow(2,i));
        }
        cari /= 2;
        i++;
    }
    if (cari%2 == 1) hasil.push_back(pow(2,i));

    for(int j=hasil.size()-1; j>=0; j--) cout<<hasil[j]<<endl;
}