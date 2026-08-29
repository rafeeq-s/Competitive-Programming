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


const int MAX_N = 200'005;
const int LOG = 18;
int a[MAX_N];
int minn[MAX_N][LOG]; // m[i][j] is minimum among a[i..i+2^j-1]
int maxx[MAX_N][LOG]; // max
int bin_log[MAX_N];

pair<int, int> query(int L, int R) { // O(1)
	int length = R - L + 1;
	int k = bin_log[length];
	int resmin = min(minn[L][k], minn[R-(1<<k)+1][k]);
    int resmax = max(maxx[L][k], maxx[R-(1<<k)+1][k]);
    return {resmin, resmax};
}

void solve(){
    int n, q;
	cin >> n;

    vector<int> freq(n+1);
 
	bin_log[1] = 0;
	for(int i = 2; i <= n+1; i++) {
		bin_log[i] = bin_log[i/2]+1;
	}

	for(int i = 0; i < n+1; i++) {
		cin >> freq[i];
		minn[i][0] = freq[i];
        maxx[i][0] = freq[i];
	}

	for(int k = 1; k < LOG; k++) {
		for(int i = 0; i + (1 << k) - 1 < n+1; i++) {
			minn[i][k] = min(minn[i][k-1], minn[i+(1<<(k-1))][k-1]);
			maxx[i][k] = max(maxx[i][k-1], maxx[i+(1<<(k-1))][k-1]);
		}
	}
	
    cin >> q;
    for(int i = 0; i < q; i++){
        int s, t;
        cin >> s >> t;

        pair<int, int> check = query(s, n);
        //debug1(check.first, check.second);
        if(check.first > t || check.second < t){
            cout << -1 << "\n";
            continue;
        }

        int l = s;
        int r = n;
        while(l < r){
            if(r - l == 1) break;
            int mid = ((r-l)/2) + l;
            pair<int, int> ql = query(l, mid);
            pair<int, int> qr = query(mid, r);

            debug2(l, r);
            debug(mid);
            debug2(ql.first, ql.second);
            debug2(qr.first, qr.second);
            // cout << "\n";

            if(ql.first <= t && ql.second >= t){
                r = mid;
            }else{
                l = mid;
            }
        }

        //cout << "res: " << l << ' ' << r << "\n";

        double res = (double)l + (((double)t - (double)freq[l])/((double)freq[r] - (double)freq[l]));
        cout << fixed << setprecision(6) << res << "\n";
        debug(i)
    }
}

signed main(){
    fastio();

    solve();
}
