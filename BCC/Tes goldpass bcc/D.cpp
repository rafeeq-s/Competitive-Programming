#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    
    int t;
    cin>>t;
    string s[t];

    for (int i=0;i<t;i++){
        cin>>s[i];
    }

    for (int i=0;i<t;i++){
        // cout<<s[i].length();
        char bf;
        bool cek=1;
        int ct=0;
        vector<int> ambil;
        int hancur=0;
        for (int j=0;j<s[i].length();j++){
            if(j==0){
                bf = s[i][j];
                ct++;
                continue;
            }

            if (s[i][j]!=bf){
                bf=s[i][j];
                ct=1;
            }
            else{
                ct++;
                hancur++;
                if(ct==2){
                    ambil.push_back(ct);
                }
                else{
                    ambil.pop_back();
                    ambil.push_back(ct);
                }
            }
        }
        // cout<< hancur <<", " <<ambil.size()<<": ";
        int hasil=hancur;
        for (int ss:ambil){
            // cout<<ss<<" ";
                int M=998244353;
                int spn[ss+1][ss+1];
                spn[0][0]=1;
                for(int i=1;i<ss+1;i++){
                    for (int j=0;j<=i;j++){
                        if (j==0 || i==j) spn[i][j]=1;
                        else spn[i][j]= ((spn[i-1][j] % M) + (spn[i-1][j-1] % M)) % M;
                    }
                }
                int sum=0;
            for (int c=ss-1; c>=1;c--){
                sum+=spn[ss][c];
            }
            hasil*=sum;
        }
        cout<<hancur<<" ";
        if (hancur==0) cout<<1;
        else cout<<hasil;
        cout<<endl;
    }
}