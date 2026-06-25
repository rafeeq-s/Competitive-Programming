#include <bits/stdc++.h>
using namespace std;
int solve(string kataAcak){
    string s= "IFEST";
    int ans=0;
    for(int i=0; i<5; i++){
        for(int j=i; j<5; j++){
            if(s[i]==kataAcak[j]){
                // cout<<kataAcak[i]<<" "<< kataAcak[j]<<endl;
                string t= kataAcak.substr(0,i);
                t+=kataAcak[j]+kataAcak.substr(i, j-i);
                kataAcak= t;
                ans+=j-i;
                // cout<<ans<<" ";
                break;
            }
        }
    }
    return ans;
}

int main(){
    cout<< solve("ESTIF");
}