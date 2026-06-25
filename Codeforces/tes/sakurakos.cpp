#include <bits/stdc++.h>
using namespace std;

#define BISMILLAHIRRAHMANIRRAHIM ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

#define int long long

void solve(){
    int n; cin>>n;
    vector<int> a(n+1), ans(n+1);
    for(int i=1; i<=n; i++)cin>>a[i];
    string s; cin>>s;
    s="0"+s;
    vector<bool> v(n+1);

    for(int i=1; i<=n;i++){
        vector<int> t;
        int c=0, idx=i; 
        while(!v[idx]){
            // cout<< " > "<<idx<<" "<<a[idx];
            if(s[idx]=='0') ++c;
            t.emplace_back(idx);
            v[idx]=1;
            idx=a[idx];
        }
        // CO EN;
        for(auto &idx: t) ans[idx]=c;
    }

    for(int i=1; i<=n; i++) cout<<ans[i]<<" ";
    cout<<"\n";
}

signed main(){
    BISMILLAHIRRAHMANIRRAHIM;
    int t; cin>>t; while(t--)
    solve();
}

/*
c=0
t[1   ]
v[1,0,0,0,0]

i=1. val=5, c=0
i=5, val 2, c=1
i=2, val 4, 


*/