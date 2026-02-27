#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool visited[25][25] = {0};
ll ball[25][25], n, m, temp = 0, t = 0;

void traverse(ll val, ll x, ll y){
	
	temp++;
	visited[x][y] = 1;
	
	// berpindah v
	if(x+1 <= n-1){
		if(ball[x+1][y] == val && visited[x+1][y] == 0){
			traverse(val, x+1, y);
		}
	}
	// berpindah >
	if(y+1 <= m-1){
		if(ball[x][y+1] == val && visited[x][y+1] == 0){
			traverse(val,x,y+1);
		}
	}
	// berpindah ^
	if(x-1 >= 0){
		if(ball[x-1][y] == val && visited[x-1][y] == 0){
			traverse(val,x-1,y);
		}
	}
	// berpindah <
	if(y-1 >= 0){
		if(ball[x][y-1] == val && visited[x][y-1] == 0){
			traverse(val,x,y-1);
		}
	}
	
	
	
}



int main(){
	memset(ball,-1,sizeof(ball));
	
	cin>>n>>m;
	for(int i = 0; i<n; i++){
		for(int j = 0; j<m; j++){
			cin>>ball[i][j];
		}
		
	}
	//cek
	for(int i = 0; i<n; i++){
		for(int j = 0; j<m; j++){
			temp = 0;
			if(visited[i][j] == false){
//				cout<<"visited ball["<<i<<"]["<<j<<"]"<<" and got ";
				
				traverse(ball[i][j],i,j);
//				cout<<temp<<'\n';
				t = max(t,temp);
				temp = 0;
			}
		}
	}
	cout<<t * (t-1);
	
	
	return 0;
}
