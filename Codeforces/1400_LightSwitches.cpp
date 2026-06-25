// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     int t; cin>>t;
//     while (t--){
//         int n,k; cin>>n>>k;
//         vector<int> a(n);
//         vector<int> aa(n);
//         for(int i=0; i<n; i++){
//             cin>>a[i];
//             aa[i] = a[i]%k;
//             if ((a[i]/k)%2 == 1) aa[i] += k;
//         }
//         sort(a.begin(), a.end());
//         sort(aa.begin(), aa.end());
//         if (aa.end()-aa.begin() > k) cout<<-1<<"\n";
//         else { cout<<"mungkin"<<endl;

//         } 
//     }
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     int t; cin>>t;
//     while (t--){
//         int n,k; cin>>n>>k;
//         vector <int> a(n);
//         set <int> s;
//         for(int i=0; i<n; i++){
//             cin>>a[i];
//         }
//         sort(a.begin(),a.end());
//         pair<int,int> last;
//         last.first= a[n-1];
//         for(int i=0; i<n; i++){
//             int tmp = a[i]%k;
//             if ((a[i]/k)%2 == 1) tmp += k;
//             s.insert(tmp);
//             if (i==n-1) last.second = tmp;
//         }
//         // cout<<s.size()<<endl;
//         for (auto i: s) cout<<i<<" ";
//         cout<<endl;
//         bool x= true;
//         for(int i=0; i<s.size(); i++){
//             bool cek=true;
//             auto i1 = s.begin();
//             auto i2 = next(i1, i);
//             // for(int j=i+1; j<s.size(); j++){
//             int j=i+1;
//             int jj=s.size()-1; 
//             cout<<endl<<"i: "<<i<<endl;
//             while(jj--){
//                 cout<<"j: "<<j<<endl;
//                 bool ganti=false;
//                 // j= (j>=s.size())? j-s.size():j;
//                 if (j>= s.size()){
//                     j-=s.size();
//                     ganti=true;
//                 }
//                 auto j1 = s.begin();
//                 auto j2 = next(j1, j);
//                 int tmp = (*i2+k-1) % (k*2);
//                 cout<<"j: "<<j<<endl;
//                 cout<< tmp << " : " <<*j2<<endl;
//                 if (ganti){
//                     if( tmp >= *j2){
//                         cek=false;
//                         cout<< tmp << " >= " <<*j2<<endl;
//                         break;
//                     }
//                 }
//                 else{
//                     if(!( tmp >= *j2)){
//                         cek=false;
//                         cout<< tmp << " < " <<*j2<<endl;
//                         break;
//                     }
//                 }
//                 j++;
//             }
//             if(cek){
//                 cout<<"=== bisa ==="<<endl;
//                 x=false;
//                 break;
//             }
//         }
//         if (x) cout<<"=== -1 ==="<<endl;
//     }
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int t; cin>>t;
//     while (t--){
//         int n,k; cin>>n>>k;
//         vector <int> a(n);
//         for(int i=0; i<n; i++){
//             cin>>a[i];
//         }
//         sort(a.begin(),a.end());
//         vector<int> pr(k);
//         for(int i=0;i<k;i++){
//             pr[i]=i;
//         }

//         int kk=2*k;
//         int tmp= (a[n-1] % kk);
//         tmp= kk- tmp;
//         for(int i=0; i<n-1; i++){
//             a[i]= (a[i]+tmp)%kk;
//             // cout<<"cek a[i]= "<<a[i]<<endl;
//             for(int j=0;j<pr.size();j++){
//                 // cout<<"cek pr[j]= "<<pr[j]<<endl;
//                 bool ganti= false;
//                 if ((a[i]+k-1)>= kk) ganti=true;
//                 // cout<< a[i]<<" > "<< pr[j] << " > "<< (a[i]+k-1) % kk <<endl;
//                 if ((!ganti && !(a[i] <= pr[j] && pr[j] <= (a[i]+k-1) % kk ) || ganti && !(pr[j]<=(a[i]+k-1) % kk))){
//                     // cout<< a[i]<<" > "<< pr[j] << " > "<< (a[i]+k-1) % kk <<". erase pr[j]= " <<pr[j]<<endl;
//                     // cout<<"erase pr[j]= " <<pr[j]<<endl;
//                     pr.erase(pr.begin() + j);
//                     --j;
//                 }
//             }
//         }
//         // for (auto i : pr)
//         // cout << i << " ";
//         // cout<<endl;
//         if(pr.size() == 0) cout<< -1 <<endl;
//         else cout<< a[n-1]+pr[0]<<endl;
//         // cout<<"============="<<endl;
//     }    
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int t; cin>>t;
//     while (t--){
//         int n,k; cin>>n>>k;
//         vector <int> a(n);
//         int kk=k*2;
//         int maks=-1;
//         for(int i=0; i<n; i++){
//             cin>>a[i]; 
//             maks=max(a[i],maks);
//             a[i]%kk;
//         }
//         int kiri=maks%kk;
//         int kanan= kiri + k-1;
//         int temp= kiri;
//         cout<<"maks= "<<maks<<"\nkiri= "<<kiri<<"\nkanan= "<<kanan<<"\ntemp= "<<temp<<endl;
//         for(int i=0; i<n; i++){
//             int tempkiri=a[i];
//             int tempkanan=a[i]+k-1;
//             kiri= max(kiri,tempkiri);
//             kanan= min(kanan,tempkanan);
//         }
//         if(kiri>kanan) cout<<-1<<endl;
//         else cout<<maks+kiri-temp<<endl;
//     }    
// }

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while (t--){
        int n,k; cin>>n>>k;
        vector <int> a(n);
        int kk=k*2;
        int maks=-1;
        for(int i=0; i<n; i++){
            cin>>a[i]; 
            maks=max(a[i],maks);
        }
        int kiri=maks;
        int kanan= kiri + k-1;
        int temp= kiri;
        // cout<<"maks= "<<maks<<"\nkiri= "<<kiri<<"\nkanan= "<<kanan<<"\ntemp= "<<temp<<endl;
        bool mutlaksalah = false;
        for(int i=0; i<n; i++){
            int tmp = (maks-a[i]);
            if (tmp%k == 0 && (tmp/k)%2 == 1){
                mutlaksalah=true;
                break;
            }
            else if((tmp/k)%2 == 1){
                tmp+=k;
            }
            a[i]=a[i] + k * (tmp/k);
            // cout<<"a[i]== "<<a[i]<<endl;
            int tempkiri=a[i];
            int tempkanan=a[i]+k-1;
            kiri= max(kiri,tempkiri);
            kanan= min(kanan,tempkanan);
        }
        if(kiri>kanan || mutlaksalah) cout<<-1<<endl;
        else cout<<maks+kiri-temp<<endl;
    }    
}