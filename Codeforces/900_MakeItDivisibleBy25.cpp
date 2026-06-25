#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        string n; cin>>n;
        int c1=1,c2=2,ans1=0,ans2=0;
        for(int i=n.size()-1;i>=0;i--, ans1++){
            if(n[i]=='0' ){
                --c2;
                --ans1;
                continue;
            }
            if(c2<1 && n[i]!='0') break;
            if(c2==1 && n[i]=='5') break;
        }
        for(int i=n.size()-1;i>=0;i--, ans2++){
            if(n[i]=='5' && c1!=0 ) {
                --c1;
                --ans2;
                continue;
            }
            if(c1<1 && (n[i]=='2' || n[i]=='7'))break;
        }
        cout<<min(ans1,ans2)<<"\n";
    }
}