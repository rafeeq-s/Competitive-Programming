#include <bits/stdc++.h>
using namespace std;

#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define int long long
#define en "\n"
#define sz(x) (int)(x).size()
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
const int INF = LLONG_MAX;

map<int, int> mp;
int mx=1e6;

void precompute(){
    vector<bool> v(1e6+1, 1);
    mp[1]=1;
    for(int i=2; i<=mx; ++i){
        if(v[i] && mp.find(i)==mp.end()){
            for(int j=i; j<=mx; j*=i){
                mp[j]=i;
            }
            for(int j=i*i; j<=mx; j+=i){
                v[j]=0;
            }
        }
    }
}

void solve() {
    int n; cin>>n;
    vector<int> a(n);
    for(int &i: a) cin>>i;
    if(is_sorted(all(a))) {
        cout<<"Bob\n";
        return;
    }
    f0r(i, 0, n){
        if(mp.find(a[i])!=mp.end()) a[i]=mp[a[i]];
        else{
            cout<<"Alice\n";
            return;
        }
    }
    debug(a)
    if(is_sorted(all(a))) {
        cout<<"Bob\n";
        return;
    }
    cout<<"Alice\n";
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    precompute();
    int t; cin >> t; while(t--)
    solve();
}