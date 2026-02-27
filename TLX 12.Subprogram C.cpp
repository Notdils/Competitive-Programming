#include<bits/stdc++.h>
using namespace std;

int fungsi(int a, int b, int k, int x){
	if(k==0) return x;
	
	x = abs((a * x) + b);
	return fungsi(a,b,k-1,x);
	
}


int main(){
	int a,b,k,x;
	cin>>a>>b>>k>>x;
	cout<<fungsi(a,b,k,x);
	
	return 0;
}
