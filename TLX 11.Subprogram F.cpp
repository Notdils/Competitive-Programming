#include<bits/stdc++.h>
using namespace std;

int main(){
	string s;
	cin>>s;
	bool snake = false;
	int underscore = s.find('_');
	if(underscore!=-1){
		snake  = true;
		while(underscore!=-1){
			s.erase(underscore, 1);
			s[underscore] -= 32;
			underscore = s.find('_');
		}
		
	}
	if(!snake){
	for(int i = 0; i<s.length();i++){
		if(s[i] >= 'A' && s[i] <= 'Z'){
			s[i] += 32;
			s.insert(i,"_");
		}
		
	}
}
	
	cout<<s;
	
	return 0;
}
