#include<bits/stdc++.h>
using namespace std;

int main(){
	int K;
	string S;
	cin>>S>>K;
	for(int i = 0; i < S.length();i++){
		S[i] = S[i] - 'a';
		S[i] += K;
		S[i] %= 26;
		S[i] += 'a';
	}
	cout<<S;
	
	return 0;
}
