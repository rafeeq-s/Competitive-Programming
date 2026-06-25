#include <bits/stdc++.h>
using namespace std;

int n, m, batas=0;//batas untuk isi diatasnya 0 semua
vector <int> bjatuh, jatuhdi;
vector <string> str;
string  str1(m,'1'), str0(m,'0');
bool loop1=true;

bool cekruntuh(){
    for (int i=0; i<n; i++){
        if (str[i]==str1) return true;
    }
    return false;
}

tuple<vector<int>, vector<int>, int> proses(){
    int sv[m]={0};
    bool x[m]={false}; // x untuk menentukan tempat jatuh
    for(int i=0;i<n+1;i++){
        if (loop1==true){
            if (i<n)cin>>str[i];
            else str[i]=str1+'1'; //membatasi bawah, tempat jatuh
        }

        if(str[i]==str1){
             str[i]=str0;
             batas=i;
             for(int j=0;j<m;j++){
                bjatuh[j]+=sv[j];
                sv[j]=0;
                jatuhdi[j]=i;
                x[j]=true;
            }
        }
        else if(str[i]==str0) {}
        else {
            for(int j=0;j<m;j++){
                if (str[i][j]=='1') {
                    sv[j]++;
                    if(x[j]==true) {
                        jatuhdi[j]=i-1;
                        x[j]=false;
                    }
                }
            }
        }
    }
    loop1=false;
    return make_tuple(jatuhdi, bjatuh, batas);
}

vector <string> runtuh(){
    for (int i=0; i<batas; i++){
        str[i]=str0;
    }
    for (int j=0;j<m;j++){
        for (int i=jatuhdi[j] ; bjatuh[j]>0 ; i-- && bjatuh[j]--){
            str[i][j]='1';
        }
    }
    return str;
}

int main(){
    cin>>n>>m;

    bjatuh.resize(m, 0);
    jatuhdi.resize(m, 0);
    str1 = string(m, '1');
    str0 = string(m, '0');
    str.resize(n + 1);

    do {
        tie(jatuhdi, bjatuh, batas) = proses();
        runtuh();
    } while(cekruntuh()==true);

    for (int i=0;i<n;i++) cout<<str[i]<<endl;
}

/*
tuple untuk mengembalikan nilai lebih dari 1
tie untuk menerima nilai dari tuple
 */