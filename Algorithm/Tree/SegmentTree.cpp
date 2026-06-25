#include<bits/stdc++.h>
using namespace std;

#define int long long
#define uint unsigned long long
#define lesgoo ios_base::sync_with_stdio(false); cin.tie(NULL)
#define debug(a) cout << "DEBUG: " << a <<"\n"
#define debug1(a, b) cout << "DEBUG: " << a << ", " << b << "\n";
const int dx[] = {0, 1, 0, -1};
const int dy[] = {1, 0, -1, 0};

int n;
vector<int> a;

void update(int i, int val){
    i += n;
    a[i] = val;
    int newVal;

    while(i > 1){
        i /= 2;
        a[i] = a[2*i] + a[2*i+1];
    }
}

void makeSegmentTree(){
    for(int i = n-1; i > 0; i--){
        a[i] = a[2*i] + a[2*i+1];
    }
}

void solve(){

    a.resize(2*n);
    for(int i = 0; i < n; i++){
        cin >> a[i+n];
    }

    makeSegmentTree();
    update(1, 1);
}

signed main(){
    lesgoo;

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}

