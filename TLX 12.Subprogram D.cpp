#include<bits/stdc++.h>
using namespace std;
string s;
void biner(int n){
	
	if(n == 1){
		s.insert(0,"1");
	}else if( n % 2 == 0){
		s.insert(0,"0");
		n /= 2;
		biner(n);
	}else if(n % 2 == 1){
		s.insert(0,"1");
		n /= 2;
		biner(n);
	}
	
	
}


int main(){
	int N;
	cin>>N;
	biner(N);
	cout<<s;
	return 0;
}
