#include<bits/stdc++.h>
using namespace std;

int main(){
	int xa,ya,ra,xb,yb,rb;
	cin>>xa>>ya>>ra;
	cin>>xb>>yb>>rb;
	
	
	
	if(
	pow(xa-xb,2) + pow(ya-yb,2) < pow(rb-ra,2)
	||
	pow(xa-xb,2) + pow(ya-yb,2) > pow(rb+ra,2)
	
	){
		cout<<"tidak bersentuhan"<<'\n';
	}else{
		cout<<"bersentuhan"<<'\n';
	}
	
	return 0;
}
