#include<bits/stdc++.h>
using namespace std;

int main(){
	string A,B;
	cin>>A>>B;
	if(A.length() != B.length() + 1){
		cout<<"Wah, tidak bisa :("<<endl;
		return 0;
	}
	int zero = 0;
	int patokan = 0;
	for(int i = 0; i<A.length(); i++){
		if(A[i] == B[patokan]){
			patokan++;
			
		}else if(A[i] != B[patokan]){
			zero++;
			
		}
	}
	if(zero > 1){
		cout<<"Wah, tidak bisa :("<<endl;
	}else{
		cout<<"Tentu saja bisa!"<<endl;
	}
	
	return 0;
}
