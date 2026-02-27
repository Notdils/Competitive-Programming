#include<bits/stdc++.h>
using namespace std;

int main(){
	int A,B,C,N;
	cin>>N>>A>>B>>C;
	if(N % C == 0 || (N % A == 0 && N % B != 0)){
		cout<<"YES"<<'\n';
	}else{
		cout<<"NO"<<'\n';
	}
	
	
	return 0;
}
