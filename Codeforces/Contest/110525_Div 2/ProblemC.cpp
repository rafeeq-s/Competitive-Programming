#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio;
    cin.tie(nullptr);
    int T;
    cin >> T;
    while(T--){
        int n;
        cin>> n;
        int temp=n;
        int f; cin>>f;
        f=abs(f); --temp;
        int c=1;
        if (n%2==0 )--c;
        while(temp--){
            int tmp; cin>>tmp;
            tmp=abs(tmp);
            if (tmp < f) c++;
        }
        if (c <= (n+1)/2) cout<<"yes\n";
        else cout<<"no\n";
    }
}
