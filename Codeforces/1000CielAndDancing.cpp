#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m; cin>>n>>m;
 
    cout<<n+m-1<<endl;

    for(int i=1; i<=n; i++){
        for (int j=(i==1)? 1:m; j<=m; j++){
            cout<<i<<" "<<j<<endl;
        }
    }
}

/*
3 2 = 5
1 1
1 2
2 2
3 1
3 2

4 3 = 9
1 1
1 2
1 3
2 2
2 3
3 3
4 1
4 2
4 3

4 4
1 1
1 2
1 3
1 4
2 2
2 3
2 4
3 3
3 4


4 2 = 7
1 1
1 2
2 2
3 2
4 2



2 3 = 5
1 1
1 2
1 3
2 2
2 3

*/
