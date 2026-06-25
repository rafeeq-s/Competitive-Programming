#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vvi vector<vector<int>>
#define pb push_back
#define mp make_pair
#define fr first
#define sc second
#define ii pair<int,int>

const int dx[] = {1,0,-1,0};
const int dy[] = {0,1,0,-1};
const char move[] = {'D','R','U','L'};
void solve() {
    ll n,k;
    cin >> n >> k;
    vector<ll> v(n);
    for(auto &x : v){
        cin >> x;
    }
    sort(v.begin(),v.end());
    int i;
    bool ans = false;
    for(i = 0; i < n - 1; i++){
        if(ans) break;
        if(v[i] < v[i + 1]){
            ll need = (v[i + 1] - v[i]) * (i + 1);
            if(need <= k){
                k -= need;
            }else{
                ans = true;
            }
        }
    }
    ll lowest;
    if(ans) lowest = v[i - 1];
    else lowest = v[i];

    if(ans) lowest += (k / i);
    else lowest += (k / n);
    cout << lowest;
}

int main() {
    solve();
    return 0;
}