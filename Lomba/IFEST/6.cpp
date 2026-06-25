#include<bits/stdc++.h>
using namespace std;

bool comp(vector<string> a, vector<string> b){
    return a[5] > b[5];
}

vector<string> urutPemenangTypingCoding(vector<string> dataPeserta){
    vector<vector<string>> data(dataPeserta.size());
    
    for(int i = 0; i < dataPeserta.size(); i++){
        //cout << "DEBUG";
        string s;
        stringstream ss(dataPeserta[i]);
        while(getline(ss, s, ',')){
            data[i].push_back(s);
            //cout << s << " ";
        }
        double jmlkode = 50;
        double avg = (data[i][3] == "pria") ? 5 : 4;
        double tjari = stoi(data[i][2].substr(0,data[i][3].size()-2));
        double bjari = stoi(data[i][1].substr(0, data[i][2].size()-2));

        data[i].push_back(to_string((jmlkode / (tjari + bjari)) / avg));
        data[i].push_back(to_string(bjari));
    }

    sort(data.begin(), data.end(), comp);
    vector<string> ans;
    for(vector<string> s : data){
        ans.push_back(s[0] + ", " + s[4] + " " + s[5] + " " + s[6]);
    }
    return ans;
}

int main(){
    vector<string> data = {"Lina,50mg,160mm,wanita,Jogja","Bambang,70mg,180mm,pria,Malang","Indra,65mg,175mm,pria,Medan","Mira,55mg,165mm,wanita,Surabaya","Rahmat,80mg,185mm,pria,Bogor"};
    vector<string>ans = urutPemenangTypingCoding(data);
    for(string s : ans){
        cout << s << "\n";
    }
    return 0;
}