// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     ios_base::sync_with_stdio(0);
//     long long b;
//     cin>>b;

//     vector <long long> primeList;
//     vector <long long> pangkat;
//     vector <long long> prime (sqrt(b)+1, 1);
//     prime[0]=prime[1]=0;

//     bool cek=1;
//     for(long long i=2; cek; i++){
//         if(prime[i]){
//             primeList.push_back(i);
//             pangkat.push_back(0);
//             while(b%i==0){
//                 b/=i;
//                 pangkat[pangkat.size()-1]++;
//             }
//             prime.resize(b+1);
//             for (long long j=i*i; j<= sqrt(b); j+=i){
//                 prime[j]=false;
//             }
//             if(pangkat[pangkat.size()-1]==0){
//                 pangkat.pop_back();
//                 primeList.pop_back();
//             }
//             if(i+1 > sqrt(b)) cek=0;
//         }
//     }
//     if (b>primeList.size()-1){
//         primeList.push_back(b);
//         pangkat.push_back(1);
//     }

//     cout<<"primeList: ";
//     for (long long p:primeList){
//         cout<<p<<" ";
//     }
//     cout<<endl;

//     cout<<"pangkat  : ";
//     for (long long p:pangkat){
//         cout<<p<<" ";
//     }
//     cout<<endl;
// }

#include <bits/stdc++.h>
using namespace std;

void primeFactorization(long long n, vector<long long>& primeList, vector<long long>& pangkat) {
    for (long long i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            primeList.push_back(i);
            pangkat.push_back(0);
            while (n % i == 0) {
                n /= i;
                pangkat.back()++;
            }
        }
    }
    if (n > 1) {
        primeList.push_back(n);
        pangkat.push_back(1);
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    long long b,x,y,z;
    cin >> x >> y >> z;

    x>y? b=y:b=x;
    if (y/2<z){
        cout<<0;
        return 0;
    }
    b-=z;

    vector<long long> primeList;
    vector<long long> pangkat;

    primeFactorization(b, primeList, pangkat);

    cout << "primeList: ";
    for (long long p : primeList) {
        cout << p << " ";
    }
    cout << endl;

    cout << "pangkat  : ";
    for (long long p : pangkat) {
        cout << p << " ";
    }
    cout << endl;

    vector<long long> faktor;

    // for (int i=0; i<primeList.size(); i++){
    //     for (int j=0; j<pangkat[i]; j++){

    //     }
    // }

    return 0;
}
