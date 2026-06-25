#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        long long sum=0;
        bool zero=0;
        int neg=0, mini=INT_MAX;
        while(n--){
            int tmp; cin>>tmp;
            if(tmp==0) zero=1;
            if(tmp<0) {
                ++neg;
                tmp*=-1;
            }

            mini=min(tmp,mini);
            sum+=tmp;
        }
        if(zero || neg%2==0) cout<<sum<<"\n";
        else cout<<sum-mini*2<<"\n";
    }
}

/*

*/