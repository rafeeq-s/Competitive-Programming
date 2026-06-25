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
    int a, n; cin>>a>>n;
    char x, y; cin>>x>>y;
    if(x>y) swap(x, y);
    int ans=LLONG_MAX;
    string aa= to_string(a);
    int m= aa.size();

    if(m-1 > 0){
        string c(m-1, y);
        ans=min(ans, abs(a-stoll(c)));
        // debug(c);
    }
    string c(m+1, y);
    ans=min(ans, abs(a- stoll(c)));
    // debug(c)

    string pref="";
    for(char &c: aa){
        if(c==x || c==y) pref+=c;
        else {
            int t= aa.size()-pref.size();
            string c1(t, x);
            string c2(t, y);
            c1=pref+c1;
            c2=pref+c2;
            ans=min(ans, abs(a - stoll(c1)));
            ans=min(ans, abs(a - stoll(c2)));

            string c3= pref+x;
            string c4= pref+y;
            int tmp= aa.size()-c3.size();
            c3.append(tmp, y);
            c4.append(tmp, x);
            debug2(c3, c4)
            ans=min(ans, abs(a - stoll(c3)));
            ans=min(ans, abs(a- stoll(c4)));
            break;
        }
    }
    if(pref.size()==aa.size()){
        cout<<"0\n";
        return;
    }
    cout<<ans<<en;
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t; cin >> t; while(t--)
    solve();
}

/*
580

57


*/