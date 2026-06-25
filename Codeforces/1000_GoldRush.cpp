#include <bits/stdc++.h>
using namespace std;

bool solve(int n, int m){
    unordered_map<int,bool> visited;
        stack<int> s;
        s.push(n);
        while(!s.empty()){
            int node= s.top(); s.pop();
            if(visited[node]) continue;
            visited[node]=true;
            if(node == m) return true;
            if(node % 3 == 0){
                s.push(node/3);
                s.push((node/3)*2);
            }
        }
        return false;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
        int n,m; cin>>n>>m;
        cout<< (solve(n, m)? "YES\n": "NO\n");
    }
}