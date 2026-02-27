#include<bits/stdc++.h>
using namespace std;

long long f(int n){
	if(n==0) return 1;
	return n * f(n-1);
}


int main(){
	long long n;
	cin>>n;
	int x,y;
	for(int i = 0; i<n; i++){
		cin>>x>>y;
	}
	if(n == 1 || n==2){
		cout<<0;
		return 0;
	}
	cout<<f(n) / (f(n-3) * f(3));
	
	
	return 0;
}
