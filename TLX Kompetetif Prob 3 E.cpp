#include<bits/stdc++.h>
using namespace std;


bool comp(string a, string b){
	int lena = a.length(), lenb = b.length();
	if(lena > lenb){
		return false;
	}else if(lena < lenb){
		return true;
	}else if(lena == lenb){
		return a<b;
	}
	
	
	
}


int main(){
	int n;
	cin>>n;
	string s[n];
	for(int i = 0; i<n; i++){
		cin>>s[i];
	}
//	if(satu > dua){
//		cout<<"satu lebih besar";
//	}else if(satu < dua){
//		cout<<"dua lebih besar";

//		// aaa > a panjang? lebih besar
//		// ac > ab lebih lambat secara leksikal?  lebih besar
//	}else{
//		cout<<"sama";
//	}
	sort(s,s+n,comp);
	for(int i = 0; i<n; i++){
		cout<<s[i]<<'\n';
	}
	
	
	return 0;
}
