#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin>>t;
    while (t--){
        int n,a[3];
        cin>>n>>a[0]>>a[1]>>a[2];
        int temp= (a[0]+a[1]+a[2]);
        int tmp = n/temp;
        n-=(tmp*temp);
        int ans = tmp*3;
        if (n==0) cout<<ans<<"\n";
        else {
            for(int i=0; i<3 && n>0; i++){
                n-=a[i];
                ans++;
            }
            cout<<ans<<endl;
        }
    }
}