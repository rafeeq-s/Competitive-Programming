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

#include <iostream>
#include <vector>

using namespace std;

const int mxa=1e6;
int spf[mxa+1];

void pc(){
    f0r(i, 1, mxa+1) spf[i]=i;
    for(int i=4; i<= mxa; i+=2) spf[i]=2;
    for(int i=3; i*i<=mxa;i+=2){
        if(spf[i]==i){
            for(int j=i*i; j<=mxa; j+=i){
                if(spf[j]==j) spf[j]=i;
            }
        }
    }
}

vector<vector<int>> g(mxa+1);
vector<bool> v(mxa+1);
vector<int> ctr(mxa+1, 0);
int cur;
bool f1=0;
void dfs(int c){
    cur+=ctr[c];
    for(int &i: g[c]){
        if(!v[i] && ctr[i]){
            v[i]=1;
            dfs(i);
        }
    }
}

void solve() {
    int n; cin>>n;
    f0r(i, 1, n+1){
        int x; cin>>x;
        ctr[x]++;
        int t=x;
        while(spf[t]>1){
            if(spf[t]==x) break;
            g[x].emplace_back(spf[t]);
            g[spf[t]].emplace_back(x);
            t/=spf[t];
        }
    }
    // f0r(i, 1, mxa+1){
    //     if(g[i].size())cout<<i<<": ";
    //     else continue;
    //     f0r(j, 0, g[i].size()){
    //         cout<<g[i][j]<<" ";
    //     }
    //     cout<<en;
    // }
    // vector<int> can;
    int ans=0;
    f0r(i, 2, mxa+1){
        if(!v[i] && ctr[i]){
            v[i]=1;
            cur=0;
            dfs(i);
            // can.emplace_back(cur);
            ans+= cur*(cur-1)/2;
        }
    }
    // debug(can)
    cout<<ans;
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif\
    fastio();
    pc();
    // int t; cin >> t; while(t--)
    solve();
}