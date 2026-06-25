#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) v[i]=i+1;

    do{
        bool cek=1;
        bool big=(v[0]<v[1])? 0:1;
        for(int i=1;i<n-1;i++){
            if(big){
                if(i%2==0){
                    if(v[i]<v[i+1]){
                        cek=0; break;
                    }
                }
                else{
                    if(v[i]>v[i+1]){
                        cek=0; break;
                    }
                }
            }
            else{
                if(i%2==0){
                    if(v[i]>v[i+1]){
                        cek=0; break;
                    }
                }
                else{
                    if(v[i]<v[i+1]){
                        cek=0; break;
                    }
                }
            }
        }
        if(cek){
            for (int i: v) cout<<i;
            cout<<endl;
        }
    }while(next_permutation(v.begin(),v.end()));
}