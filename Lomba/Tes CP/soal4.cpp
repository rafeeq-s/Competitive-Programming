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
        cout<<"aman"<<endl;
    }
    int x=0;
    cout<<"aman";
    while(true){
        cout<<"mas";
        for(int i=0,j=1; j<n; i++,j++){
            if(nn[i]>nn[j]){
                swap(nn[i],nn[j]);
                cout<<"mask";
            }
            else {
                x++;
                cout<<"masuk";
            }
        }
        if (x==n-1) break;
        x=0;
    }
    
    for (int i=0;i<n;i++){
        cout<<nn[i];
    }
    cout<<endl;

    // for (int i=0;i<cek.size();i++){
    //     cout<<cek[i];
    // }
}