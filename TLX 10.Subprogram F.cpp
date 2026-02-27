#include<bits/stdc++.h>
using namespace std;

int main(){
	int N, D;
	cin>>N>>D;
	long X[N],Y[N],T[N][N];
	memset(X,0,sizeof(X));
	memset(Y,0,sizeof(Y));
	memset(T,0,sizeof(T));
	long terkecil = 2000001, terbesar = 0;
	for(int i = 0; i<N; i++){
		cin>>X[i]>>Y[i];	
		for(int j = 0; j<i; j++){
			T[i][j] = pow(abs(X[i]-X[j]),D) + pow(abs(Y[i]-Y[j]),D);
			if(terkecil > T[i][j]) terkecil = T[i][j];
			if(terbesar < T[i][j]) terbesar = T[i][j];
		}
	}	
	cout << terkecil << " " << terbesar;
	return 0;
}
