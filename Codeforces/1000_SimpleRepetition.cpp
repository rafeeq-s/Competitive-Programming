#include <bits/stdc++.h>
using namespace std;
#define tem ios_base::sync_with_stdio(false);cin.tie(NULL)
#define ci cin>>
#define co cout<<
#define w(t) while(t--)

int main(){
    tem;
    int t; ci t;
    w(t){
        int x,k; ci x >> k;
        bool ans=true;
        if(k==1) {
            if(x%2==1){
                for(int i=3; i*i<=x;i+=2){
                    if(x%i==0){
                        ans=false;
                        break;
                    }
                }
            }
            else if(x!=2) ans=false;
        }
        else ans=false;
        if((ans && x!=1) || (x==1 && k==2)) co "yes\n";
        else co "no\n";
    }
}