#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "epctxlvldtsdpxzrlvfcdfdtytmpcxlyqlle";

    for(int i=1;i<26;i++){
        cout<<i<<": ";
        for (char c : s) {
            c -= i;
            if(c<'a') c+=26;
            cout <<c;
        }
    cout << endl;
    }
}
