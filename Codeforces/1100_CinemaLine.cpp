#include <bits/stdc++.h>
using namespace std;
// using l = long long;
// #define ll (l)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;
    vector<int> a(2,0);
    bool ans=true;
    while(n--){
        int tmp; cin>>tmp;
        if(tmp==25)a[0]++;
        else if(tmp==50)a[1]++;
        tmp-=25;
        if(tmp==25 && a[0]>0) a[0]--;
        else if (tmp==75 && (a[0]>2 || (a[0]>0 && a[1]>0))){
            if(a[0]>0 && a[1]>0){
                a[0]--;
                a[1]--;
            }
            else a[0]-=3;
        }
        else if(tmp==0){}
        else ans=false;
    }
    if(ans) cout<<"YES";
    else cout<<"NO";
}