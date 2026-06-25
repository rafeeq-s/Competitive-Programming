#include <bits/stdc++.h>
using namespace std;

vector <long long> primeList;

void soeCos(long long x){
    vector <bool> prime (sqrt(x)+1,true);
    prime[0]=false; prime[1]=false;

    // for (bool p:prime){
    //     cout<<p<<" ";
    // }
    // cout<<endl;
    for (long long i=2; i*i<= x;i++){
        if(prime[i]){
            primeList.push_back(i);
            for (long long j=i*i; j<= sqrt(x); j+=i){
                prime[j]=false;
            }
        }
    }
    // for (bool p:prime){
    //     cout<<p<<" ";
    // }
    // cout<<endl;
    // for (long long prime: primeList) cout<<prime<<" "; cout<<endl;
}

void tipe1(){
    cout<<0;
    exit(0);
}

void tipe2(long long b,long long c){
    cout<<b-c;
    exit(0);
}

void tipe3(long long b,long long c, long long d, long long x){
    // cout<<"masuk";
    soeCos(x);
    vector <long long> pangkat (primeList.size(),1);
    // for (long long i=0; i<primeList.size(); i++){
    //     if(primeList[i]<= d) continue;  
    // }
    // long long counter=0;
    // for(long long prime:primeList){
    //     if(prime<=d);
    // }
    // cout<<primeList.size();
    for (long long i=0; i<primeList.size(); i++){
        // cout<<"masuk, i= "<<i<<endl;
        for (long long j=primeList[i]; x%j == 0; x/=j){
            // cout<<"masuk, j= "<<j<<endl;
            pangkat[i]++;
        }
        // cout<<"masuk2";
        // if(primeList[i]<= d) continue;
        // if (x < primeList[i]) break;
        // while (x % primeList[i]==0){
        //     x /= primeList[i];
        //     pangkat[i]++;
        // }
        // cout<<primeList[i]<<": "<<pangkat[i]<<endl;  
    }

    if (x>primeList.size()-1){
        primeList.push_back(x);
        pangkat.push_back(2);
    }

    for (long long prime: primeList) cout<<prime<<" "; cout<<endl;

    for (long long p:pangkat){
        cout<<p<<" ";
    }
    cout<<endl;

    // for (long long i=0; i<)
}

// void tipe3(long long b,long long c, long long d, long long x){
//     long long sum=0;
//     for(long long i=1; i*i<=x;i++){
//         if(x%i==0){
//             if(i>d && i<=b) {
//                 sum++;
//                 // cout<<i<<":a ";
//                 }
//             if(x/i<=b && x/i!=i) {
//                 sum++;
//                 // cout<<x/i<<":B ";
//                 }
//         }
//     }
//     // cout<<endl;
//     cout<<sum;
// }




int main(){
    ios_base::sync_with_stdio(0);
    long long b,c,d;
    cin>>b>>c>>d;
    
    if (c-d<=d) b<=d? tipe1() : tipe2(b,c);
    
    long long x = c-d;

    if (b>x) b=x;

    // soeCos(b);

    tipe3(b,c,d,x);
}