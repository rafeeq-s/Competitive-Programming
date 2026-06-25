#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    int N,a,b;
    cin>>N;

    for (int i=0; i<N; i++){
        cin>>a>>b;
    }

    int arr[N+1][N+1];
    for (int i=0; i<N+1; i++){
        for (int j=0; j<N+1; j++){
            if(i==j || j==0){
                arr[i][j]=1;
            }
            else if(j>i){
                arr[i][j]=0;
            }
            else arr[i][j]= arr[i-1][j-1] + arr[i-1][j];
        }
    }

    // for (int i=0; i<N+1; i++){
    //     for (int j=0; j<N+1; j++){
    //         cout<< arr[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    cout<<arr[N][3];
}