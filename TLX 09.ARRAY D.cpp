#include<bits/stdc++.h>
using namespace std;
int main(){
	int N,M,P;
	cin >> N >> M >> P;
	int mat1[N][M];
	int mat2[M][P];
	for(int i= 0; i<N; i++){
		for(int j = 0; j<M; j++)cin>>mat1[i][j];
	}
	for(int i= 0; i<M; i++){
		for(int j = 0; j<P; j++)cin>>mat2[i][j];
	}
	int mat3[N][P];
	memset(mat3, 0, sizeof mat3);
	for(int i= 0; i<N; i++){
		for(int j = 0; j<P; j++){
			for(int k = 0; k<M; k++){
				mat3[i][j] += mat1[i][k] * mat2[k][j]; 
			}
			cout<< mat3[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;	
}

