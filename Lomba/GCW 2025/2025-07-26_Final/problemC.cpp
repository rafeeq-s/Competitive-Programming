#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    int n;
    cin >> n;
    vector<int> h(n);
    for(int &i : h){
        cin >> i;
    }
    long normalSum = 0;
    long superSum = 0;
    for(int i = 0; i < n-1; i++){
        normalSum += pow((h[i+1] - h[i]),2);
    }

    int maxDiff = INT_MIN;
    int maxLoc=-1;
    for(int i = 0; i < n-2; i++){
        int normal = pow((h[i+1] - h[1]),2) + pow((h[i+2] - h[i+1]),2);
        int super = pow((h[i+2] - h[i]),2) * 3;
        if(normal - super > maxDiff){
            maxLoc = i;
        }
        cout << normal - super << "\n";
    }

    for(int i = 0; i < n-1; i++){
        if(i == maxLoc){
            superSum += pow((h[i+2] - h[i]),2) * 3;
            i++;
            continue;
        }
        superSum += pow((h[i+1] - h[i]),2);
    }
    cout << "super: " << superSum << " normal: " << normalSum << "maxLoc: " << maxLoc << "\n"; 
    if(superSum < normalSum){
        cout << superSum;
    }else{
        cout << normalSum;
    }
}
