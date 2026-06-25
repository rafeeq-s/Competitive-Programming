#include<bits/stdc++.h>
using namespace std;
#define p_x1 b[0] // persegi x kiri atas
#define p_x2 b[2] // persegi x kanan bawah
#define p_y1 b[1] // persegi y kiri atas
#define p_y2 b[3] // persegi y kiri bawah
#define l_x a[0] // lingkaran x
#define l_y a[1] //lingkaran y
#define l_r a[2] // lingkaran r

int main(){
    int n;
    cin >> n;
    vector<vector<int>> lingkaran;
    vector<vector<int>> persegi;

    for(int i = 0; i < n; i++){
        char c;
        cin >> c;
        if(c == 'L'){
            int x, y, r;
            cin >> x >> y >> r;
            lingkaran.push_back({x,y,r});
        }else{
            int x1, y1, x2, y2;
            cin >> x1 >> y1 >> x2 >> y2;
            persegi.push_back({x1,y1,x2,y2});
        }
    }

    bool kondisiA = true;
    for(vector<int> a : lingkaran){
        for(vector<int> b : persegi){
            if(!(l_x - l_r >= p_x1 && l_x + l_r <= p_x2 &&
                 l_y - l_r >= p_y1 && l_y + l_r <= p_y2)){
                kondisiA = false;
                break;
            }
        }
        if(!kondisiA) break;
    }

    if(kondisiA){
        cout << "SEMUA LINGKARAN DI DALAM PERSEGI PANJANG\n";
        return 0;
    }

    bool kondisiB = true;
    for(vector<int> b : persegi){
        for(vector<int> a : lingkaran){
            if(!(( (p_x1 - l_x)*(p_x1 - l_x) + (p_y1 - l_y)*(p_y1 - l_y) <= l_r*l_r ) &&
                ( (p_x2 - l_x)*(p_x2 - l_x) + (p_y1 - l_y)*(p_y1 - l_y) <= l_r*l_r ) &&
                ( (p_x1 - l_x)*(p_x1 - l_x) + (p_y2 - l_y)*(p_y2 - l_y) <= l_r*l_r ) &&
                ( (p_x2 - l_x)*(p_x2 - l_x) + (p_y2 - l_y)*(p_y2 - l_y) <= l_r*l_r ))){
                kondisiB = false;
            }
        }
        if(!kondisiB) break;
    }

    if(kondisiB){
        cout << "SEMUA PERSEGI PANJANG DI DALAM LINGKARAN\n";
        return 0;
    }
    cout << "TIDAK ADA YANG SEPENUHNYA DI DALAM\n";
    return 0;
}