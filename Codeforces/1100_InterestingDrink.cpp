#include <bits/stdc++.h>
using namespace std;
#define l long long
#define ll (l)
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<int> x(n);
    unordered_map<int,int> um;
    for(int i=0;i<n;i++){
        cin>>x[i];
    }
    sort(x.begin(),x.end());
    int q; cin>>q;
    for(int i=0;i<q;i++){
        int tmp;cin>>tmp;
        auto it=um.find(tmp);
        if(it!=um.end()){
            cout<<it->second<<"\n";
        }
        else {
            auto temp=upper_bound(x.begin(),x.end(),tmp)-x.begin();
            cout<<temp<<"\n";
            um.insert({tmp,temp});
        }
    }
}