#include <iostream>
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        bool a, f;
        cin>>a;
        while(--n) cin>>f;
        cout<<(a||f? "Alice\n":"Bob\n");
    }
}