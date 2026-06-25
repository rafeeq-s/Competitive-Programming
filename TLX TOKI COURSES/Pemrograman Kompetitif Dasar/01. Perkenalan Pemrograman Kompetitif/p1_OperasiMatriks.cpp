#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m,x;
    cin>>n>>m>>x;
    vector<vector <int>> matrix(n, vector<int>(m));
    string p[x];
    int maxv=max(m,n);
    int minv=min(m,n);

    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++)
            cin>>matrix[i][j];
    }
    for(int i=0;i<x;i++) cin>>p[i];

    for(int i=0;i<x;i++){
        if (p[i] == "_") {
            for (int j=0 ; j<m ; j++){
                for (int i=0,  k=n-1; i<n/2 ; i++ , k--)
                    swap(matrix[i][j], matrix[k][j]);
            }

        } else if (p[i] == "|") {
            for (int i=0 ; i<n ; i++){
                for (int j=0,  k=m-1; j<m/2 ; j++, k--)
                    swap(matrix[i][j], matrix[i][k]);
            }

        } else if (p[i] == "90") {
            vector <vector<int>> rotate(m, vector<int>(n));
            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++) 
                    rotate[i][j] = matrix[n-1-j][i];
            }
            matrix=rotate;
            swap(m,n);

        } else if (p[i] == "180") {
            for (int i=0, k=n-1; i<n ; i++, k--){
                int batas=(m%2==1 && i<n/2)?m/2+1:m/2;
                for (int j=0, l=m-1; j<batas; j++ , l--)
                swap(matrix[i][j], matrix[k][l]);
            }

        } else if (p[i] == "270") {
            vector <vector<int>> rotate(m, vector<int>(n));
            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++) 
                    rotate[i][j] = matrix[j][m-1-i];
            }
            matrix=rotate;
            swap(m,n);
        }
    }
    for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++)
            cout<<matrix[i][j]<<" ";
            cout<<endl;
        }
}