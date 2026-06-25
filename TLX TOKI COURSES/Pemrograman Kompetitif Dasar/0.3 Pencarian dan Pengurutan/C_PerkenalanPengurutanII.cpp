#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    pair <string,int> a[n];

    for (int i=0; i<n; i++){
        cin>>a[i].first;
        a[i].second=a[i].first.length();
    }

    while(1){
        bool cek=1;
        for(int i=0;i<n-1;i++){
            if(a[i].second > a[i+1].second){
                swap(a[i],a[i+1]);
                cek=0;
            }
            else if(a[i].second == a[i+1].second){
                for(int j=0;j<a[i].first.length();j++){
                    if(a[i].first[j] != a[i+1].first[j]){
                        if (a[i].first[j] > a[i+1].first[j]){
                            swap(a[i],a[i+1]);
                            cek=0;
                        }
                        break;
                    }
                }
            }
        }
        if (cek) break;
    }
    
    for (int i=0; i<n; i++){
        cout<<a[i].first<<endl;
    }
}