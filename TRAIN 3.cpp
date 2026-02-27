#include<bits/stdc++.h>
using namespace std;

int main(){
	int A,B; char K,m,n;
	cin>>A>>n>>K>>m>>B;
	if(K == '+'){
		cout<<A+B;
	}else if(K == '-'){
		cout<<A-B;
	}else if(K == '>'){
		A > B ? cout<<"benar" : cout<<"salah";
	}else if(K == '<'){
		A < B ? cout<<"benar" : cout<<"salah";
	}else if(K == '='){
	A == B ? cout<<"benar" : cout<<"salah";
	}else if(K == '*'){
		cout<<A*B;
	}
	return 0;
}
