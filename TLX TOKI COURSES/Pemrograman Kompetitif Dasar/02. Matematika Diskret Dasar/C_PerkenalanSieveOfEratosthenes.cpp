#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,max=INT_MIN;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
        if (max<arr[i]) max=arr[i];
    }
    vector<int> prime;
    prime.push_back(2);
        for (int j=3;prime.size()<max;j++){
            bool isPrime=1;
            for (int k=2;k*k<=j;k++){
                if(j%k==0) {
                    isPrime=0;
                    break;
                }
            }
            if (isPrime==1) prime.push_back(j);
        }
    for(int i=0; i<n; i++){
        cout<<prime[arr[i]-1]<<endl;
    }
}