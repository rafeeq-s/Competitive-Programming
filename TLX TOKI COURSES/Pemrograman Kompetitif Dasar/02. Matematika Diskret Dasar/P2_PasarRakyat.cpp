#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    int N;
    cin>>N;
    int arr[N];

    for (int i=0; i<N; i++){
        cin>>arr[i];
    }

    int KPK=1;
    for (int i=0; i<N; i++){
        KPK=lcm(arr[i],KPK);
    }

    cout<<KPK;
}