#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n=10;
    int a[n];
    vector<int> b, c(n);
    // for(int &i: a) cin>>i;
    // for(int i: a) cout<<i<<" ";
    cout<<b.size()<<"\n"<<c.size()<<"\n";
    for (int i=0; i<n; i++){
        // int tmp; cin>>tmp;
        b.push_back(i);
        cout<<b[i]<<" ";
    }
    cout<<"\n";
    for(int i=0; i<n; i++){
        c[i]=i;
        cout<<c[i]<<" ";
    }
    cout<<"\n";
    for(int i=0; i<n; i++){
        a[i]=i;
        cout<<a[i]<<" ";
    }
    cout<<"\n";
    cout<<b.size()<<"\n"<<c.size()<<"\n";
    sort(b.begin(),b.end()); //kecil ke besar
    sort(c.rbegin(),c.rend()); //besar ke kecil
    sort(a, a+n, greater<int>()); // Removed because 'a' is undefined
    for(int i: b) cout<<i<<" ";
    cout<<"\n";
    for(auto i: c) cout<<i<<" ";
    cout<<"\n";
    for(auto i: a) cout<<i<<" ";
    cout<<"\n";
    // int arr[] = {4, 1, 5, 2, 3};
    // int n = sizeof(arr) / sizeof(arr[0]); // hitung panjang array

    // sort(arr, arr + n); // sort dari index 0 sampai sebelum n

    // for (int i = 0; i < n; i++) {
    //     cout << arr[i] << " ";
    // }
}

/*

*/