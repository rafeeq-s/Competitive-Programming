#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,n;
    cin>>t;
    for(int k=0;k<t;k++){
        cin>>n;
        vector <int> o1(n);
        vector <int> o2(n);
        vector <bool> cek(n,1);
        int a=0, b=0;

        for (int i=0;i<n;i++)cin>>o1[i];
        for (int i=0;i<n;i++)cin>>o2[i];

        for (int i = 0;i<n;i++){
            if(o1[i]==0 && o2[i]==0) {}
            else if(o1[i] == o2[i]) continue;
            else if(o1[i]>o2[i]) a+=o1[i];
            else b+=o2[i];

            // o1.erase(o1.begin()+i);
            // o2.erase(o2.begin()+i);

            cek[i]=0;
        }

        for (int i=0;i<n;i++){
            // cout<<o1[i]<<" "<<o2[i]<<endl;
            if (cek[i]==0) continue;
            if(o1[i]==1){
                if(a<b) a+=1;
                else b+=1;
            }
            else{
                if(a>b) a-=1;
                else b-=1;
            }
        }
    cout<<min(a,b)<<endl;
    }
}