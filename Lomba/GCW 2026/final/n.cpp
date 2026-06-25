// #include <bits/stdc++.h>
// using namespace std;

// #define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
// #define int long long
// #define en "\n"
// #define sz(x) (int)(x).size()
// #define all(x) (x).begin(), (x).end()
// #define rall(x) (x).rbegin(), (x).rend()
// #define f0r(i, start, n) for(int i = start; i < n; ++i)
// #define f0rr(i, start, n) for(int i = start; i >= n; --i)

// #ifndef ONLINE_JUDGE
// #define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
// #define debug2(x, y) cerr << #x << " " << #y << " "; _print(x); cerr << " "; _print(y); cerr << endl;
// #else
// #define debug(x)
// #define debug2(x, y)
// #endif

// void _print(int32_t t) {cerr << t;}
// void _print(int t) {cerr << t;}
// void _print(unsigned long long t) {cerr << t;}
// void _print(string t) {cerr << '"' << t << '"';}
// void _print(char t) {cerr << '\'' << t << '\'';}
// void _print(const char *t) {cerr << '"' << t << '"';}
// void _print(double t) {cerr << t;}
// void _print(bool t) {cerr << (t ? "true" : "false");}

// template <class T, class V> void _print(pair <T, V> p);
// template <class T> void _print(T v);

// template <class T, class V> void _print(pair <T, V> p) {
//     cerr << "{"; _print(p.first); cerr << ", "; _print(p.second); cerr << "}";
// }

// template <class T> void _print(T v) {
//     cerr << "[ "; 
//     for (auto i : v) {
//         _print(i); 
//         cerr << " ";
//     } 
//     cerr << "]";
// }

// const int MOD = 1e9+7;
// const int INF = LLONG_MAX;

// void solve() {
//     int n, k; cin >> n >> k;
//     vector<int> t(n+1);
//     int sum = 0;
//     f0r(i, 0, k){
//         int ai, bi;
//         cin >> ai >> bi;
//         sum += bi;
//         t[ai] = bi;
//     }

//     if(sum > n){
//         cout << -1 << "\n";
//         return;
//     }else if(sum < n){
//         cout << "1\n";
//         return;
//     }

//     f0r(i, 1, n+1){
//         debug(i)
//         int l = i;
//         int r = (n % 2 == 0 ? i-1 : i);
//         bool can = true;
//         int cnt = 0;
//         while(t[l] == t[r] && cnt < (n/2)){
//             debug(cnt)
//             r %= n; r += 1;
//             l -= 1;
//             if(l < 1) l = n;
//             cnt++;
//             if(t[l] != t[r]){
//                 can = false;
//                 debug2(l, r);
//                 break;
//             }
//         }
//         //debug2(t[l], t[r])
//         //cout << "test";
//         if(can){
//             //debug(t)
//             cout << "1\n";
//             return;
//         }
//     }
//     // debug("test")
//     cout << -1 << "\n";
    
// }

// signed main() {
//     #ifndef ONLINE_JUDGE
//         // freopen("Error.txt", "w", stderr);
//     #endif
//     fastio();
//     // int t; cin >> t; while(t--)
//     solve();
// }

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
    int n,k; cin>>n>>k;
    vector<int> t(n,0);
    int sum = 0;
    for(auto &x : t){
        cin >> x;
        sum += x;
    }
    if(sum > n){
        cout << -1;
    }else{
        for(int i = 0; i < n; i++){
            if(i == 0){
                if(abs(t[n - 1] - t[i]))
            }else if(i == n - 1){

            }
        }
    }
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    // int t; cin >> t; while(t--)
    solve();
}