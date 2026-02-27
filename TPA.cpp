#include<bits/stdc++.h>
using namespace std;

int main(){
	string s;
	getline(cin,s);
	int n = s.length();
	for(int i = 0; i<n; i++){
		if(s[i] == ' ')continue;
		for(int j = 0; j<i; j++){
			cout<<s[j];
		}cout<<'\n';
	}	
	cout<<s<<'\n';
	for(int i = n-1; i>=0; i--){
		if(s[i] == ' ')continue;
		for(int j = 0; j<i; j++){
			cout<<s[j];
		}cout<<'\n';
	}
	return 0;
}
