#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    int h[n];
    for (int i=0;i<n;i++){
        cin>>h[i];
    }
    int sum=0;
    for(int i=0;i<n-1;i++){
        if (i!=n-2){
            if( (abs(h[i]-h[i+1])) + (abs(h[i+1]-h[i+2])) <= (abs(h[i]-h[i+2])) ){
                // cout<<"masuk: "<<i<<endl;
                sum+= (abs(h[i]-h[i+1]));
            }
            else {
                // cout<<"mask";
                sum+=(abs(h[i]-h[i+2]));
                i++;
            }
        }
        else{
            // cout<<"mas";
            sum+= (abs(h[i]-h[i+1]));
        }
    }
    cout<<sum;
}