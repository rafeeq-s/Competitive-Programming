#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;cin>>n;
    n*= 2;
    vector<int> w(n);
    for(int i=0;i<n;i++){
        cin>>w[i];
    }
    sort(w.begin(),w.end());
    int ans=INT_MAX;
    for(int i=0; i<n-1; i+=2){
        for(int j=i+1;j<n;j+=2){
            bool flag=true;
            int tmp,sum=0;
            for(int k=0; k<n; k++){
                if(k==i || k==j) continue;
                if(flag) {
                    tmp=w[k];
                    flag=false;
                }
                else{
                    sum+=w[k]-tmp;
                    flag=true;
                }
            }
            ans=min(ans,sum);
        }
    }
    cout<<ans;
}
