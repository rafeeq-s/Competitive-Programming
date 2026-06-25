#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m; cin >>n >>m;
	vector<vector<int>> grid(n, vector<int> (m));
	vector<vector<int>> visited(n, vector<int> (m));
	int dx[] = {0, 0, +1, -1, -1, -1, +1, +1};
	int dy[] = {+1, -1, 0, 0, -1, +1, -1, +1};

	for(int i=0; i<n; i++){
		for(int j= 0; j<m; j++){
			int temp; cin>>temp;
			grid[i][j]= temp;
		}
	}
	for(int i=0; i<n; i++){
		for(int j=0; j<m; j++){
			// cout<<grid[i][j]<<" ";
			if(grid[i][j]== 1){
				stack<pair<int, int>> s;
				for(int k=0; k<8; k++){

				}
			}
		}
		// cout<<endl;
	}

}

/*

*/