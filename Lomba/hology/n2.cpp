#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,r;
    cin>>n>>r;
    vector<int> p;
    // vector<int> ban;

    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;
        if (temp==r) {
            cout<<1;
            return 0;
        }
        if (temp<r) p.push_back(temp);
    }
    sort(p.begin(),p.end());
    auto last = unique(p.begin(), p.end());
    p.resize(distance(p.begin(), last));


    for(int i=0;i<p.size();i++){
        int x=r-p[i]; 
        // cout<<x;
        bool f = binary_search(p.begin(), p.end(), x);
        if (f) {
            cout<<2; 
            return 0;
        }
        // else cout<<"ga";
    }

    for (int i=3; i<=p.size()-2; i++){
        for (int j=i+1;i<=p.size()-1;j++){
            for (int k=j+1;k<=p.size();k++){
                
            }
        }
    }

    for(int i=0;i<p.size();i++){
        cout<<p[i];
    }
    }