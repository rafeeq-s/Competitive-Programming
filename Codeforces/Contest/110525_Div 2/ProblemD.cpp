// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int T;
//     cin >> T;
//     while(T--){
//         int n;
//         cin>> n;
//         vector<int> g;
//         vector<int> gg;
//         for(int i=0; i<n; i++){
//             int tmp;cin>>tmp;
//             if (i%2==0) g.push_back(tmp);
//             else gg.push_back(tmp);
//         }
//         sort(g.begin(),g.end());
//         sort(gg.begin(),gg.end());
//         for(int i=0; i<n; i++){
//             if (i%2==0) cout<<g[i/2]<<" ";
//             else cout<<gg[i/2]<<" ";
//         }
//         cout<<endl;
//     }
// }

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<int> a;
    for (int i=0;i<n;i++){
        a.push_back(i);
    }
    vector<int> b;
    for (int i=0;i<n;i++){
        b.push_back(i);
    }
    // int c=1;
    int cc=0;
    swap(a[cc],a[cc+2]);
    swap(a[cc+1],a[cc+3]);

    ++cc;
    while(a!=b){
        swap(a[cc],a[cc+2]);
        swap(a[cc+1],a[cc+3]);
        ++cc;
        // ++c;
        if ((cc+1)==n-3 ) cc=0;
    }
    cout<<cc<<endl;
    for (int i=0;i<n;i++){
        cout<<b[i];
    }
}
