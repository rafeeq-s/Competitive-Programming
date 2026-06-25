#include<bits/stdc++.h>
using namespace std;

vector<bool> knapsack(vector<int>& arr){
    int W = accumulate(arr.begin(), arr.end(), 0);
    vector<bool> possible(W + 1, false);
    possible[0] = true;

    for (int k = 0; k < arr.size(); k++) {
        for (int x = W - arr[k]; x >= 0; x--) {
            if (possible[x]) possible[x + arr[k]] = true;
        }
    }
    return possible;
}

int main(){
    
}