#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    int n; cin>>n;
    vector <int> a(n+1);
    for(int i=1; i<n+1; i++){
        int tmp; cin>>tmp;
        if(i==1) a[i]=tmp;
        else a[i]=tmp+a[i-2];
    }
    // for(int i: a){
    //     cout<<i<<" ";
    // }
    // cout<<endl;
    int ans=INT_MIN;
    for(int i=3; i<n; i++){
        if(i%2==1){
        int j=i+1;
        int sum=abs(a[i]-a[j]);
        ans=max(ans, sum);
        // cout<<i<<" "<<j<<" "<<sum<<endl;
        for(int ii=i-4; ii>=0; ii-=2){
            int jj=ii+1;
            int sum2=a[i]-a[ii]-a[j]-a[jj];
            ans=max(ans, abs(sum2));
            // cout<<"tes "<<ii<<" "<<jj<<" "<<abs(sum2)<<endl;
        }  
        }
        else{
            int j=i+1;
        int sum1=a[i];
        int sum2=a[j]-a[1];
        int sum=abs(sum1-sum2);
        ans=max(ans, sum);
        // cout<<i<<" "<<j<<" "<<sum<<endl;
        for(int ii=i-4; ii>=2; ii-=2){
            int jj=ii+1;
            int sum3=abs(a[ii]-a[jj]);
            ans=max(ans, abs(sum-sum3));
            // cout<<"tes "<<ii<<" "<<jj<<" "<<abs(sum-sum3)<<endl;;
        }  
        }
    }
    cout<<ans;
}
    
   