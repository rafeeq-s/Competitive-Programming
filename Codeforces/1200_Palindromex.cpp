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

vector<int> a(2e5+7);
int n;
int mex(int l, int r){
    int res=0;
    vector<int> v(n+1);
    f0r(i, l, r+1) v[a[i]]=1;
    while(v[++res]){}
    return res;
}

void solve() {
    cin>>n;
    int m=n*2;
    int id=-1, idd=-1;
    f0r(i, 0, m){
        cin>>a[i];
        if(!a[i] && id==-1) id=i;
        else if(!a[i]) idd=i;
    }
    int ans=0;
    f0r(i, 1, m){
        int l=id-i, r=id+i;
        if(r >= m ||  l<0 || a[l]!=a[r]){
            ans=max(ans,mex(l+1, r-1));
            break;
        }
    }
    f0r(i, 1, m){
        int l=idd-i, r=idd+i;
        if(r >= m ||  l<0 || a[l]!=a[r]){
            ans=max(ans,mex(l+1, r-1));
            break;
        }
    }
    bool ok=1;
    f0r(i, 1, m){
        int l=id+i, r=idd-i;
        if(l>r) break;
        if(a[l]!=a[r]){
            ok=0;
            break;
        }
    }
    if(ok){
        f0r(i, 1, m){
            int l=id-i, r=idd+i;
            if(r >= m ||  l<0 || a[l]!=a[r]){
                ans=max(ans,mex(l+1, r-1));
                break;
            }
        }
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