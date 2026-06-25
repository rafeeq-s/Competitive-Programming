#include <bits/stdc++.h>
using namespace std;

int bs(const vector<pair<int, int>>& jalan, int target){
    int kiri = 0;
    int kanan = jalan.size() - 1;
    while (kiri <= kanan){
        int mid = (kiri + kanan) / 2;

        if (jalan[mid].first==target) return mid;
        else if (jalan[mid].first < target) kiri=mid+1;
        else kanan=mid-1;
    }
    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    int n, m;
    cin >> n >> m;
    if (m==0){
        cout<<0;
        return 0;
    }
    vector<pair<int, int>> jalan;
    
    for (int i = 0; i < m; i++) {
        int f, s;
        cin >> f >> s;
        jalan.push_back({f, s});
    }
    sort(jalan.begin(), jalan.end());

    // int maks=INT_MIN;
    int sum=0;
    vector<bool> visited(m, false);
    for(int i=0; i<m; i++){
        if (visited[i]) continue;
        // int sum=1;
        sum++;
        int target=jalan[i].second;
        visited[i] = true;

        int pos=bs(jalan, target);

        while(pos != -1){
            // sum++;
            target=jalan[pos].second;
            visited[pos] = true;
            pos=bs(jalan, target);
        }
        // maks=max(maks,sum);
    }
    cout<<sum;

    return 0;
}
