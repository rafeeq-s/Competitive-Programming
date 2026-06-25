
#include <bits/stdc++.h>
using namespace std;

bool odd(int a){
    return a % 2 == 1;
}

int main() {
    ios::sync_with_stdio(false); 
    int n;
    cin>>n;
    vector<vector<int>> a(n, vector<int>(2));

    string pos="";
    bool start=1,kon;
    int maks=-1,save;
    string maksp,savv;

    for (int i=0;i<n;i++) {
        for (int j=0;j<2;j++){
            cin>>a[i][j];
            if(start){
                save=a[i][j];
                savv=to_string(i)+","+to_string(j);
                kon=odd(a[i][j]);
                start=0;
            }

            else if(kon == odd(a[i][j])){
                save+=a[i][j];
            }
            else{
                // start=1;
                save=a[i][j];
                    savv=to_string(i)+","+to_string(j);
                kon=odd(a[i][j]);
            }
            if(maks<save){
                    maks=save;
                    maksp=savv;
                }
            kon=odd(a[i][j]);
        }
    }
    
    cout<<"Bilangan maksimal adalah: "<<maks<<"\n";
    cout<<"Jika dimulai dari titik: "<<maksp<<"\n";
}