#include <bits/stdc++.h>
using namespace std;

int main(){
    int a=0,b=0,c=0;
    int n;cin>>n;

    int ans=0;
    while(n--){
        int x;cin>>x;

        switch (x)
        {
        case 1:
            a++;
            break;
            case 2:
            b++;
            break;
            case 3:
            c++;
            break;
            case 4:
            ans++;
            break;
        }
    }
    // cout<<"b: "<<b<<endl;
    int tmp=b/2;
    b-=tmp*2;
    ans+=tmp;
    // cout<<"b: "<<b<<endl;

    if (a>c){
        // cout<<"a: "<<a<<endl;
        ans+= c;
        a-=c;
        c=0;
        if(b==1){

            ans++;
            // cout<<"ans: "<<ans<<endl;
            b=0;
            if(a>2){
                // cout<<"a: "<<a<<endl;
                a-=2;
                // cout<<"a: "<<a<<endl;
                //a sisa
            }
            else{
                a=0;
            }
        }
        if(a!=0){
            // cout<<"a: "<<a<<endl;
            (a%4==0)? a:a+=3;
            // cout<<"a: "<<a<<endl;
            ans+=(a/4);
            // cout<<"ans: "<<ans<<endl;
        }
    }
    else if(a<c){
        ans+=c;
        a=0;
    }
    else{
        ans+=c;
        a=0,c=0;
    }
    // cout<<"b: "<<b<<endl;

    if(b==1) ans++;

    cout<<ans;
}