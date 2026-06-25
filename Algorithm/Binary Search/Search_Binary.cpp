#include<iostream>
using namespace std;

int main(){
    int N;
    int arr[N] = {1,2,3,6,7,8,9,11,14,17};
    int K;
    cin >> K;
    

    int L = 0;
    int R = N-1;
    int cur = (L+R)/2;
    while(arr[cur] != K){
        if(arr[cur] > K){
            R = cur-1;
        }else{
            L = cur+1;
        }
        cur = (R+L)/2;
    }

    cout << cur;
}