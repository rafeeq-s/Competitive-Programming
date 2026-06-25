#include <bits/stdc++.h>
using namespace std;
using l = long long;
#define ll (l)
#define d (double)
#define F first
#define S second

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        l w,h,a,b,x,y,xx,yy;
        cin>>w>>h>>a>>b>>x>>y>>xx>>yy;
        l tmp1=abs(x-xx);
        l tmp2=abs(y-yy);
        l n= abs(tmp1-a);
        l m= abs(tmp2-b);
        
        // cout<<n<<" "<<m<<"\n";
        if(tmp1-a<0 || tmp2-b<0){
            if(n%a!=0 || m%b!=0) cout<<"NO\n";
            else cout<<"YES\n";
        }
        else{
            if(n%a!=0 && m%b!=0) cout<<"NO\n";
            else cout<<"YES\n";
        }
    }
}

/*

*/