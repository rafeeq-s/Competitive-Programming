#include <bits/stdc++.h>
using namespace std;

int main(){
	int n, m;
	
	cin >> n >> m;
	
	char c[n][m];
	// bool v[n][m]; // visited
    vector<vector<bool>> v(n, vector<bool>(m));
	
	for(int i = 0; i < n; i++){
		for(int j = 0; j < m; j++){
			cin >> c[i][j];
            // v[i][j]=0;
            // cout<<v[i][j];
		}
        // cout<<endl;
	}
	
	int dx[4] = {-1, 1, 0, 0}; // Up, Down, Left, Right (row changes)
	int dy[4] = {0, 0, -1, 1}; // Up, Down, Left, Right (col changes)
	
	int counter = 0;
	
	for(int i = 0; i < n; i++){
		for(int j = 0; j < m; j++){
			if(c[i][j] == '.' && v[i][j] == false){
                // cout<< i<<" | "<<j<<endl;
				stack<pair<int,int>> koor; // koordinat
				koor.push({i, j});
				
				while(!koor.empty()){
					pair<int, int> node = koor.top();
					koor.pop();
					
					int x = node.first;
					int y = node.second;
					
					if(v[x][y]) continue;
					
					v[x][y] = true;
					
					for(int k = 0; k < 4; k++){
						if(x+dx[k] > -1 && y + dy[k] < m && x+dx[k] < n && y + dy[k] > -1){
							if(c[x+dx[k]][y+dy[k]] == '.' && v[x+dx[k]][y+dy[k]] == false){
								koor.push({x+dx[k], y+dy[k]});
							}
						}
					}
				}
				counter++;
			}
			
		}
	}
	
	cout << counter << endl;
}