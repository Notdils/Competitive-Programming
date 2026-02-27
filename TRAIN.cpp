#include<bits/stdc++.h>
using namespace std;

int main(){
	int K; cin>>K;
	
	cout<<K/3600<<'\n';
	K %= 3600;
	cout<<K/60<<'\n';
	K %= 60;
	cout<<K<<'\n';
	return 0;
}
