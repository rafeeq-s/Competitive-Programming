#include <bits/stdc++.h>
using namespace std;

// bool solve(int n, int m){
//     unordered_map<int,bool> visited;
//         stack<int> s;
//         s.push(n);
//         while(!s.empty()){
//             int node= s.top(); s.pop();
//             if(visited[node]) continue;
//             visited[node]=true;
//             if(node == m) return true;
//             if(node % 3 == 0){
//                 s.push(node/3);
//                 s.push((node/3)*2);
//             }
//         }
//         return false;
// }

int solve(int n,int m){
    if(n>=m) return n-m;
    unordered_map<int,int> k;
    queue<int> q;
    q.push(n);
    k[n]=0;
    // int ans=1,t=10;
    while(true){
        int node=q.front();q.pop();
        // cout<<"masuk "<<node<<"\n";
        if(node==m) return k[node];
        if(node<m && k.find(node*2)==k.end()) {
            k[node*2]=k[node]+1;
            q.push(node*2);
        }
        if(node!=1 && k.find(node-1)==k.end()){
            k[node-1]=k[node]+1;
            q.push(node-1);
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    cout<<solve(n,m);
}

/*
https://codeforces.com/problemset/problem/520/B?locale=en
*/