#include <bits/stdc++.h>
using namespace std;

// --- MASUKKAN MACRO KAMU DI SINI ---
#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define nline "\n"
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())
typedef long long ll;
// ----------------------------------

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#else
#define debug(x)
#endif

void _print(ll t) {cerr << t;}
void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}

void solve() {
    int n, k; cin>>n>>k;

    int b1=1,b2=2;
    for( ; b1<=n-1; ++b1){
        if(k<=b1){
            b1=n-1-b1;
            b2=n-k;
            break;
        }
        k-=b1;
    }
    debug(b1); debug(b2);
    debug("")
    string s(n, 'a');
    s[b1]=s[b2]='b';
    cout<<s<<nline;
}

int main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    
    fastio();
    
    int t; cin >> t; while(t--)
    solve();
    
    return 0;
}

/*

*/