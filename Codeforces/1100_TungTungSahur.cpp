#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        string a,b;cin>>a>>b;
        int c=1;
        vector<int> aa,bb;
        for(int i=1; i<a.size(); i++){
            if (a[i] != a[i-1] ){
                aa.push_back(c);
                c=1;
            }
            else c++;
            if(i==a.size()-1){
                aa.push_back(c);
            }
        }
        c=1;
        for(int i=1; i<b.size(); i++){
            if (b[i] != b[i-1] ){
                bb.push_back(c);
                c=1;
            }
            else c++;
            if(i==b.size()-1){
                bb.push_back(c);
            }
        }
        if(a.size()==1) aa.push_back(1);
        if(b.size()==1) bb.push_back(1);
        // for(int i:aa) cout<<i<<" ";
        // cout<<endl;
        // for(int i:bb) cout<<i<<" ";
        // cout<<endl;
        if (aa.size() !=bb.size()) {
            cout<<"NO\n";
            continue;
        }
        bool cek=true;
        for (int i=0; i<aa.size(); i++){
            if (bb[i] < aa[i] || bb[i]>aa[i]*2){
                cek=false;
                break;
            }
        }
        if (a[0] != b[0]) cek=false;
        if (cek) cout<<"YES\n";
        else cout<<"NO\n";
    }
}