#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    int N, A, B, M=1e9+7;
    cin>>N>>A>>B;

    int spn[N+1][N+1];
    spn[0][0]=1;
    for(int i=1;i<N+1;i++){
        for (int j=0;j<=i;j++){
            if (j==0 || i==j) spn[i][j]=1;
            else spn[i][j]= ((spn[i-1][j] % M) + (spn[i-1][j-1] % M)) % M;
        }
    }

    for(int i=0;i<N+1;i++){
        for (int j=0;j<=i;j++){
            cout<<spn[i][j]<<" ";
        }
        cout<<endl;
    }

    int sum=0;
    for(int i=A;i<=B;i++){
        sum+=spn[N][i];
        sum;
    }

    cout<<sum;
}