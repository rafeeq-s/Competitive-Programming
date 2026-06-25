#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio;
    cin.tie(nullptr);
    int ax,ay,bx,by;
    cin>>ax>>ay>>bx>>by;

    //rook
    int rook=0;
    if(ax!=bx) ++rook;
    if(ay!=by) ++rook;

    //bishop
    int bishop=0;
    if (abs(ax-bx) == abs (ay-by)) bishop=1;
    else if ((ax+ay)%2 != (bx+by)%2) bishop=0;
    else bishop = 2;

    //king
    int king = max(abs(ax-bx),abs(ay-by));

    cout<<rook<<" "<<bishop<<" "<<king;
}
