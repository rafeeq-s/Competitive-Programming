#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool isPoss(ll t, ll m, vector<ll> &a){
    ll c=0;
    for(auto &i: a) c+= m/i;
    // cout<<c<<"\n";
    if(c>=t) return true;
    else return false;
}

int main(){
    int n, t; cin>>n>>t;
    vector <ll> a(n);
    for(auto &i: a) cin>>i;

    ll l=*min_element(a.begin(), a.end()), r= l*t;
    while(l<r){
        ll  m= l+(r-l)/2;
        // cout<<l<<" "<<r<<" "<<m<<" ";
        if(isPoss(t, m, a)) r=m;
        else l=m+1;
    }
    cout<<l;
}