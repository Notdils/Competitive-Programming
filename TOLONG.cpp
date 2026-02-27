#include<bits/stdc++.h>
using namespace std;


int main(){
	string s; cin>>s;
	int N; cin>>N;
	int slen = s.length()-1;
	string front,back;
	for(int i = 0; i<slen; i++){
		if(s[i] == '*'){
			front = s.substr(0,i-1);
			break;
		}
	}
	for(int i = slen; i>=0; i--){
		if(s[i] == '*'){
			front = s.substr(i+1,slen-i-1);
			break;
		}
	}
	int one = back.length()-1;
	int two = front.length()-1;
	string K[N];
	for(int i = 0; i<N; i++)cin>>K[i];
	
	if(one==0 && two != 0){
		for(int i = 1; i<=N; i++){
			if(K[i].find(front)==0){
				cout<<K[i]<<'\n';
			}
		}
	}else if(one == 0 && two == 0){
		for(int i = 1; i<=N; i++){
			cout<<K[i]<<'\n';
		}
	}else if(one != 0 && two != 0){
		for(int i = 1; i<=N; i++){
			if(K[i].find(front)==0 && K[i].find(back) == K[i].length() - one){
				cout<<K[i]<<'\n';
			}
		}
	}else if(one != 0 && two == 0){
		for(int i = 1; i<=N; i++){
			if(K[i].find(back) == K[i].length() - one){
				cout<<K[i]<<'\n';
			}
		}
	}
	
	
	
	
	
	return 0;
}


