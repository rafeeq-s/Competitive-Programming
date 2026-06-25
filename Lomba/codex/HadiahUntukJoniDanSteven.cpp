#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int t;
    cin>>t;
    int n[t];
    vector<vector<int>> a(t);
    vector <int> maxv(t,0);
    for(int i=0;i<t;i++){
        cin>>n[i];
        a[i].resize(n[i]);
        for(int j=0; j<n[i]; j++){
            cin>>a[i][j];
            maxv[i]= j%2==0? maxv[i]+a[i][j] : maxv[i];
        }
    }
    for (int i=0;i<t;i++){ 
        vector<int> b=a[i];
        for(int j=2;j<=n[i];j+=2){
            for(int k=0; k+j<=n[i]; k++){
                int sum=0;
                // cout<<"k: "<<k<<" j: "<<j<<endl;
                reverse(b.begin()+k, b.begin()+j+k);
                for(int l=0; l<n[i]; l++){
                    // cout<<b[l]<<" ";
                    sum= l%2==0? sum+b[l] : sum;
                }
                b=a[i];
                // cout<<endl<<endl;
                maxv[i]=max(maxv[i],sum);
            }
            // cout<<"maxv"<<i<<": "<<maxv[i]<<endl;
        }
        // cout<<"==="<<endl;
        cout<<maxv[i]<<endl;
        // cout<<"maxv"<<i<<": "<<maxv[i]<<endl;
    }
    return 0;
}
