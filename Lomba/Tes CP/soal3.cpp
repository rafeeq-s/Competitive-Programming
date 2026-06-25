#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    int n,l;
    cin>>n>>l;
    vector <int> nn;

    for (int i=0;i<n;i++){
        int temp;
        cin>>temp;
        nn.push_back(temp);
    }
    int x=0;
    while(true){
        for(int i=0,j=1; j<n; i++,j++){
            if(nn[i]>nn[j]){
                swap(nn[i],nn[j]);
            }
            else {
                x++;
            }
        }
        if (x==n-1) break;
        x=0;
    }
    int nm=0;
    for (int i=0,j=1;j<n;i++,j++){
        nm=max(nm,nn[j]-nn[i]);
    }
    int b1,b2,bm;
    b1=nn.front()-0;
    b2=l-nn.back();
    bm=max(b1,b2);
    cout<<bm<<endl;
    cout<<nm;
    
    // for (int i=0;i<n;i++){
    //     cout<<nn[i];
    // }

}