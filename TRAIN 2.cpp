#include<bits/stdc++.h>
using namespace std;

int main(){
	int N; cin>>N; string s[N];
	for(int i = 0; i<N; i++){
		cin>>s[i];
	}
	for(int i = 0; i<N; i++){
		int x = sizeof(s[i]);
		for(int j = 0; j<x; j++){
			
			if(s[i][j] != '0'){
				cout<<s[i][j];
			}
		}
		cout<<'\n';
	}
	return 0;
}
