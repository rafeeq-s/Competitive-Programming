#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> a = {3,6,9,12,15};
    cout<<"lower bound value: \n";
    for(int i=1;i<20;i++){
        auto it=*lower_bound(a.begin(),a.end(),i);
        cout<<it<<" ";
    }
    cout<<"\n";
    cout<<"lower bound index: \n";
    for(int i=1;i<20;i++){
        auto it=lower_bound(a.begin(),a.end(),i)-a.begin();
        cout<<it<<" ";
    }
    cout<<"\n";
    cout<<"upper bound value: \n";
    for(int i=1;i<20;i++){
        auto it=*upper_bound(a.begin(),a.end(),i);
        cout<<it<<" ";
    }
    cout<<"\n";
    cout<<"upper bound index: \n";
    for(int i=1;i<20;i++){
        auto it=upper_bound(a.begin(),a.end(),i)-a.begin();
        cout<<it<<" ";
    }
    cout<<"\n";
    for(int i=1;i<20;i++){
        bool exists = binary_search(a.begin(), a.end(), i);
        cout << "exists: " << exists << endl; // Output: true
    }
    cout<<"\n";
}