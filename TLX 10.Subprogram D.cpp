#include<bits/stdc++.h>
using namespace std;

int main(){
	int N;
	cin>>N;
	bool first = true;
	for(int i  = 2; i<=N; i++){
		int pangkat = 0;
		while(N % i == 0){
			pangkat++;
			N = N/i;
			first = false;
		}
	
		if(pangkat > 1) cout<< i << "^" << pangkat;
		else if(pangkat==1) cout << i;
		if(first == false && pangkat > 0 && N != 1){
			cout<< " x ";
		}

	}
	
	
	return 0;
}
