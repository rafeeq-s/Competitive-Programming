#include <bits/stdc++.h>
using namespace std;

int main(){
    bool a=1, b=1;
    vector<int> list = {2,4};
    for(int i=2;a || b;i++){
        int tmp=i*i*2;
        if(tmp>1000000000) a=0;
        if(a){
            list.push_back(tmp);
        }
        int tmp2=i*i*4;
        if(tmp2>1000000000) b=0;
        if(b){
            list.push_back(tmp2);
        }
    }

    // for (int x: list)cout<<x<<endl;

    int t;
    cin>>t;
    while(t--){
        int x;
        cin>>x;
        if (find(list.begin(), list.end(), x) != list.end()) {
            cout<<"YES"<<endl;
        }
        else cout<<"NO"<<endl;
    } 
}