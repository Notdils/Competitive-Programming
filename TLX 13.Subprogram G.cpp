#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll maze[50][50] = {-1}, t = 0,n,m,b,k;

void gas(ll val, ll x, ll y){
	
	t++;
	maze[x][y] = -1;
	
	// berpindah v
	if(x+1 <= n-1){
		if(maze[x+1][y] == val){
			gas(val,x+1,y);
		}
	}
	// berpindah >
	if(y+1 <= m-1){
		if(maze[x][y+1] == val){
			gas(val,x,y+1);
		}
	}
	// berpindah ^
	if(x-1 >= 0){
		if(maze[x-1][y] == val){
			gas(val,x-1,y);
		}
	}
	// berpindah <
	if(y-1 >= 0){
		if(maze[x][y-1] == val){
			gas(val,x,y-1);
		}
	}
	
	
}


int main(){
	
	cin>>n>>m;
	for(int i = 0; i<n; i++){
		for(int j = 0; j<m; j++){
			cin>>maze[i][j];
		}
	}
	cin>>b>>k;
	
	gas(maze[b][k], b, k);
	
	t =  t * (t-1);
	cout<<t;
	
	
	
	return 0;
}
