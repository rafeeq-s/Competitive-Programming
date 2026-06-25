#include <bits/stdc++.h>
using namespace std;

#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define int long long
#define en "\n"
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())
#define f0r(i, start, n) for(int i = start; i < n; i++)

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#define debug2(x, y) cerr << #x << " " << #y << " "; _print(x); cerr << " "; _print(y); cerr << endl;
#else
#define debug(x)
#define debug2(x, y)
#endif

void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(vector<vector<T>> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(vector<vector<T>> v) {cerr << "[\n"; for (auto row : v) {cerr << "  "; _print(row); cerr << "\n";} cerr << "]";}

const int MOD = 1e9+7;
const int INF = 1e18+7;

void solve() {
    int n, k, p, m; cin>>n>>k>>p>>m;
    priority_queue<int, vector<int>, greater<int>> pq;
    queue<int> q;
    int vp;
    f0r(i, 0, n){
        int x; cin>>x;
        if(i==p-1) {
            vp=x;
            continue;
        }
        if(pq.size()<k) pq.push(x);
        else q.push(x);
    }
    int c=0, ans=0;
    while(true){
        if(p<=k){
            if(c+vp <= m){
                ++ans;
                c+=vp;
                p=n;
            }
            else break;
        }
        else{
            if(pq.empty()){
                pq.push(q.front());
                q.pop();
            }
            if(c+pq.top() <= m){
                c+=pq.top();
                q.push(pq.top());
                pq.pop();
                pq.push(q.front());
                q.pop();
                --p;
            }
            else break;
        }

        // {queue<int> temp = q;
        // while (!temp.empty()) {
        //     cout << temp.front() << " ";
        //     temp.pop();
        // }}
        // cout<<en;

        // {priority_queue<int, vector<int>, greater<int>> temp = pq;
        // while (!temp.empty()) {
        //     cout << temp.top() << " ";
        //     temp.pop();
        // }}
        // cout<<en;
    }
    // cout<<"==";
    cout<<ans<<en;
}

signed main() {
    #ifndef ONLINE_JUDGE
        // freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t; cin >> t; while(t--)
    solve();
    return 0;
}