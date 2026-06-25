#include<iostream>
using namespace std;

int main(){
    int N = 10;
    int arr[N] = {1,5,6,4,8,4,3,6,12,7};

    for(int i = N; i > 0; i--){
        for(int j = 0; j < i-1; j++){
            if(arr[j] < arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }

    for(int a : arr){
        cout << a << " ";
    }
    return 0;
}