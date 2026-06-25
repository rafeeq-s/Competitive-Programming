#include <bits/stdc++.h>
using namespace std;

#define BISMILLAHIRRAHMANIRRAHIM ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

#define int long long
using D = double;
#define DD (D)
using S = string;
#define EN "\n"
#define CO cout<<
#define CI cin>>
#define IINT(x) int x; CI x
#define SS(s) S s; CI s
#define BR break
#define CON continue
#define RE return
#define END RE 0

#define FOR(i, start, n) for(int i = start; i < n; i++)
#define RFOR(i, start, n) for(int i = start; i >= n; i--)
#define FORE(i, x) for(auto &i : x)
#define FOREP(x,y,z) for(auto &[x,y]: z)
#define ALL(x) x.begin(), x.end()
#define SZ(x) x.size()
#define SORT(x) sort(ALL(x))
#define RSORT(x) sort(x.rbegin(), x.rend())
#define REVERSE(x) reverse(ALL(x))
#define CIVEC(vec) FORE(i, vec) CI i
#define CIVEC1(vec) FOR(i, 1, SZ(vec)) CI vec[i]
#define COVEC(vec) FORE(i, vec) CO i << " "; CO EN
#define COVEC1(vec) FOR(i, 1, SZ(vec)) CO i << " "; CO EN
#define COVECP(z) FOREP(x,y,z) CO x<<" "<<y<<EN; CO EN
#define FOUND(i, x) i.find(x)!=i.end() 

#define PB push_back
#define EB emplace_back
#define PII pair<int, int>
#define VI vector<int>
#define VS vector<S>
#define VVI vector<vector<int>>
#define VB vector<bool>
#define VVB vector<vector<bool>>
#define VPII vector<PII>
#define FI first
#define SE second

#define UMII unordered_map<int,int>
#define UMIB unordered_map<int,bool>
#define UMIS unordered_map<int,S>
#define UMSI unordered_map<S,int>
#define UMSB unordered_map<S,bool>
#define MII map<int,int>
#define MIB map<int,bool>
#define MIS map<int,S>
#define MSI map<S,int>
#define MSB map<S,bool>

#define M 1000000007
int dx[] = {0, 0, +1, -1, -1, -1, +1, +1};
int dy[] = {+1, -1, 0, 0, -1, +1, -1, +1};
// int dx[] = {0, 0, +1, -1};
// int dy[] = {+1, -1, 0, 0};

void solve(){
    int n, m; CI n>>m;
    VVB grid(n, VB(m));
    VVB vst(n, VB(m));
    FOR(i, 0, n){
        FOR(j, 0, m){
            IINT(t);
            grid[i][j]= t;
        }
    }
    // FOR(i, 0, n){
    //     FOR(j, 0, m){
    //         CO grid[i][j]<<" ";
    //     }
    //     CO EN;
    // }
    VI fakultas;
    VI mx(n), my(m);
    int fak2=0;
    FOR(i, 0, n){
        FOR(j, 0, m){
            if(!vst[i][j] && grid[i][j]){
                set<int> sx, sy;
                int sz=0;
                vst[i][j]=1;
                stack<PII> s;
                s.push({i, j});
                while(!s.empty()){
                    PII cur=s.top();
                    s.pop();
                    int curX= cur.FI,
                        curY= cur.SE;
                    sx.insert(curX);
                    sy.insert(curY);
                    sz++;
                    FOR(k, 0, 8){
                        int x=curX+dx[k],
                            y=curY+dy[k];
                        if(x<0 || x>=n || y<0 || y>=m) CON;
                        if(!vst[x][y] && grid[x][y]){
                            s.push({x, y});
                            vst[x][y]=1;
                        }
                    }
                }
                FORE(i, sx){
                    if(mx[i]) fak2=max(fak2, sz+mx[i]);
                    mx[i]=max(mx[i], sz);
                }
                FORE(i, sy){
                    if(my[i]) fak2=max(fak2, sz+my[i]);
                    my[i]=max(my[i], sz);
                }
                fakultas.EB(sz);
            }
        }
    }
    // CO SZ(fakultas)<<EN;
    // COVEC(fakultas);
    if(!SZ(fakultas)){
        CO "Tidak mempunyai fakultas sama sekali";
        RE;
    }
    CO "Jumlah Fakultas: "<< SZ(fakultas)<<EN;
    CO "Luas Terbesar: "<< *max_element(ALL(fakultas))<<"km\n";
    if(fak2) CO "Luas Dua Fakultas yang Tergabung: "<<fak2<<"km";
    else{
        if(SZ(fakultas)==1) CO "Hanya ada 1 fakultas yang tersedia";
        else CO "Tidak dapat membentuk jembatan";
    }
}

signed main(){
    BISMILLAHIRRAHMANIRRAHIM;
    // IINT(t); while(t--)
    solve();
}

/*

*/