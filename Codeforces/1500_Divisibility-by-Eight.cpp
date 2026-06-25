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

void solve() {
    string s; cin>>s;
    vector<bool> dp(8);
    vector<string> a(8);
    f0r(i, 0, sz(s)){
        int x= s[i]-'0';
        debug(a)
        if(x%8==0){
            dp[0]=1;
            a[0]=s[i];
            break;
        }
        debug2(x, 8-(x%8))
        if(dp[8-(x%8)]){
            dp[0]=1;
            a[0]= a[8-(x%8)] + s[i];
            break;
        }

        vector<int> tmp;
        f0r(j, 0, 8){
            if(dp[j]){
                debug(j)
                debug2(((x+j)*2)%8, (x+j)*2)
                if(!dp[((x+j)*2)%8] && ((x+j)*2)%8 != 0 && sz(a[((x+j)*2)%8])<=1){
                    tmp.emplace_back(j);
                }
            }
        }
        debug(tmp)
        for(int& j: tmp){
            dp[((x+j)*2)%8]=1;
            a[((x+j)*2)%8]=a[j]+s[i];
        }
        if(x!=4){
            dp[(x*2)%8]=1;
            a[(x*2)%8]=s[i];
        }
    }
    debug(a)
    if(dp[0]) cout<<"YES\n"<<a[0];
    else cout<<"NO";
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}