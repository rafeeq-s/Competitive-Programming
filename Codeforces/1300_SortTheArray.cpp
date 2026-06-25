#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin>>n;
    vector<int> a(n+2);
    a[0]=0;a[n+1]=1e9+1;
    bool up=1, down=1,ans=1;
    int idx, l=n,r=n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]<a[i-1]){
            if(up){
                idx=i-2;
                l=idx+1;
            }
            up=0;
            if(down){
                if(a[i]<a[idx]){
                    ans=0;
                    break;
                }
            }
            else{
                ans=0;
                break;
            }
        }
        else if(!up){
            if(a[i]<a[l]){
                ans=0;
                break;
            }
            else{
                if(down)r=i-1;
                down=0;
            }
        }
    }
    if (ans) cout<<"yes\n"<<l<<" "<<r<<"\n";
    else cout<<"no\n";
}

/*
1234
1243
1432
245
2134

4321
4312
*/