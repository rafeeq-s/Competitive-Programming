#include<iostream>
#include<map>
using namespace std;

int main(){
    int N = 10;
    int arr[N] = {1,7,4,56,3,56,1,75,4,6};
    map<int, int> occ;

    for(int i = 0; i < N; i++){
        if(occ.find(arr[i]) == occ.end()){
            occ[arr[i]] = 1;
        }else{
            occ[arr[i]] += 1;
        }
    }
    
    int index = 0;
    for( map<int,int>::iterator ii=occ.begin(); ii!=occ.end(); ++ii)  
    {  
        //cout << (*ii).first << ": " << (*ii).second << endl;  
        for(int i = 0; i < (*ii).second; i++){
            arr[index] = (*ii).first;
            index++;
        }
    }

    for(int a : arr){
        cout << a << " ";
    }
}