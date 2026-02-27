#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	ll n,m,k;
	cin>>n>>m>>k;
	ll g[n+2][m+2];
	
	// isi dulu ujung;
	for(int j = 0; j<m+2; j++){
		g[0][j] = 1;
		g[n+1][j] = 1;
	}
	for(int i = 0; i<n+2; i++){
		g[i][0] = 1;
		g[i][m+1] = 1;
	}
	//
	for(int i = 1; i<=n; i++){
		for(int j = 1; j<=m; j++){
			cin>>g[i][j];
		}
	}
	ll temp = 0;
	for(int j = 1; j<=m; j++){
		for(int i = 1; i<=n; i++){
			temp = g[i][j+1] * g[i][j-1] * g[i+1][j] * g[i-1][j];
			
			if(temp == k){
				cout<<i<<" "<<j;
				return 0;
			}
			
			
		}

	}
	cout<<"0 0";
	
	return 0;
}
