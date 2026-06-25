#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    int n;
    cin>>n;
    vector <string> uniq;
    vector <int> sum;

    for (int i=0; i<n; i++){
        string temp;
        cin>>temp;
        bool uni=0;
        // nn.push_back(temp);
        for(int j=0;j<uniq.size();j++){
            if (temp==uniq[j]){
                // cout<<"error"<<endl;
                uni=1;
                if(temp.size()<=sum[j]){
                    cout<<"ERROR"<<endl;
                    continue;
                }
                else{
                    temp[sum[j]]-=32;
                }
                
                cout<<temp<<endl;
                sum[j]++;
            }
        }
        if(uni)continue;
        uniq.push_back(temp);
        sum.push_back(0);
        cout<<temp<<endl;
    }
}