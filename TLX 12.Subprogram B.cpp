#include<bits/stdc++.h>
using namespace std;

int fungsi(int n,int hasil){
	if(n == 0) return hasil;
	if(n % 2 == 0){
		hasil *= n/2;
	}else if(n % 2 == 1){
		hasil *= n;
	}
	return fungsi(n-1,hasil);
	
	
	
}

int main(){
	int N;
	cin>>N;
	cout<<fungsi(N,1);
	
	
}
