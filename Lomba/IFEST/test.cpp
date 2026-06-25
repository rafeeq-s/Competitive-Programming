#include <bits/stdc++.h>
using namespace std;
bool isAngkaBahagia(int angka) {
    int awal= angka;
    string a= to_string(angka);
    int x=8;
    while(x--){
        int temp=0;
        for(auto i: a){
            int a=i-'0';
            temp+= pow(a, 2);
        }
        a= to_string(temp);
        if(temp==awal) return 0;
        else if(temp==1) return 1;
    }
}

int main(){
    int a;
    cin>>a;
    cout<<isAngkaBahagia(a);
}
