#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        long long ans=0;
        int tmp;
        vector<int> seq;
        bool f=1;
        for(int i=0;i<n;i++){
            int temp; cin>>temp;
            if(f){
                tmp=temp;
                f=0;
            }
            else{
                if((tmp>0 && temp>0) || (tmp <0 && temp<0)){
                    tmp=max(tmp,temp);
                }
                else{
                    ans+=(long long)tmp;
                    tmp=temp;
                }
            }
            if(i==n-1){
                ans+=(long long)tmp;
            }
        }
        cout<<ans<<"\n";
    }
}

/*

*/