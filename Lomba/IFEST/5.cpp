#include <bits/stdc++.h>
using namespace std;
string solve(string kodeRahasia) {
    while(1){
        int sz= kodeRahasia.size();
        int idx;
        bool f=1;
        for(int i=0; i<sz; i++){
            if(kodeRahasia[i]=='('){
                idx=i;
                f=0;
            }
            else if(kodeRahasia[i]==')'){
                string temp="";
                int kali=kodeRahasia[idx-1]-'0';
                temp+=kodeRahasia.substr(0, idx-1);
                while(kali--){
                    temp+=kodeRahasia.substr(idx+1,i-idx-1);
                }
                if(i!=sz-1){
                    temp+=kodeRahasia.substr(i+1, sz-1-i);
                }
                kodeRahasia=temp;
                break;
            }
        }
        if(f) break;
    }
    return kodeRahasia;
}

int main(){
    cout<< solve("2(a2(bc))");
}