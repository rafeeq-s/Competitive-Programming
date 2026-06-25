#include<bits/stdc++.h>
using namespace std;

vector<int> parent, sz;

void make_set(int i){
    parent[i] = i;
    sz[i] = 1;
}

int find_set(int i){
    if(parent[i] == i) return i;
    return parent[i] = find_set(parent[i]);
}

void union_set(int i, int j){
    int a = find_set(i);
    int b = find_set(j);
    if(a != b){
        if(sz[a] < sz[b]){
            swap(a, b);
        }
        parent[b] = a;
        sz[a] += sz[b];
    }
}