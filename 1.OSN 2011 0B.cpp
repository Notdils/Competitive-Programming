#include<bits/stdc++.h>
using namespace std;
int main(){
	string s;
	cin>>s;
	int n = 0;
	if(s[0] != s[1]){
		if(s[0] == s[2]){
			cout<<2;
		}else{
			cout<<1;
		}
	}else if(s[6] != s[7]){
		if(s[6] == s[5]){
			cout<<8;
		}else{
			cout<<7;
		}
	}else{
		int i = 0;
		while(i<8){
			if(s[i] = s[i+1] && s[i+1] != s[i+2]){
				cout<<i+3;
				break;
			}
			i++;
		}
	}
	
	
	
	
}
