#include <bits/stdc++.h>
using namespace std;

#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define int long long
#define en "\n"
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define f0r(i, start, n) for(int i = start; i < n; ++i)
#define f0rr(i, start, n) for(int i = start; i >= n; --i)

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#define debug2(x, y) cerr << #x << " " << #y << " "; _print(x); cerr << " "; _print(y); cerr << endl;
#else
#define debug(x)
#define debug2(x, y)
#endif

void _print(int32_t t) {cerr << t;}
void _print(int t) {cerr << t;}
void _print(unsigned long long t) {cerr << t;}
void _print(string t) {cerr << '"' << t << '"';}
void _print(char t) {cerr << '\'' << t << '\'';}
void _print(const char *t) {cerr << '"' << t << '"';}
void _print(double t) {cerr << t;}
void _print(bool t) {cerr << (t ? "true" : "false");}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(T v);

template <class T, class V> void _print(pair <T, V> p) {
    cerr << "{"; _print(p.first); cerr << ", "; _print(p.second); cerr << "}";
}

template <class T> void _print(T v) {
    cerr << "[ "; 
    for (auto i : v) {
        _print(i); 
        cerr << " ";
    } 
    cerr << "]";
}

const int MOD = 1e9+7;
const int INF = 1e18+7;

void solve() {
    int n; cin>>n;
    vector<int> a(n);
    for(int&i: a) cin>>i;
    int m; cin>>m;
    while(m--){
        string s; cin>>s;
        if(s.size() != n){
            cout<<"NO\n";
            continue;
        }
        bool f=1;
        vector<int> mpi(26);
        map<int, char> mpc;
        vector<bool> ff(26);
        f0r(i, 0, n){
            char c= s[i];
            debug2(c, mpi[c-'a'])
            if(!ff[c-'a']) {
                mpi[c-'a']=a[i];
                ff[c-'a']=1;
            }
            else if(ff[c-'a'] && mpi[c-'a']!=a[i]){
                f=0;
                break;
            }
            if(mpc.find(a[i])==mpc.end()){
                mpc[a[i]]=c;
            }
            else if(mpc[a[i]]!=c){
                f=0;
                break;
            }
        }
        cout<<(f? "YES":"NO")<<en;
    }
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t; cin >> t; while(t--)
    solve();
}