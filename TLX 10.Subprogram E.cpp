#include<bits/stdc++.h>
using namespace std;

int bunda(int a,int b, int X,int k){
	int x = abs((a * X) + b);
	k--;
	if(k>0){
		return bunda(a,b,x,k);
	}else return x;
		
}


int main(){
	int A,B,x,K;
	cin>> A >> B >> K >> x;
	cout<<bunda(A,B,x,K);
	
	
	
	return 0;
}
