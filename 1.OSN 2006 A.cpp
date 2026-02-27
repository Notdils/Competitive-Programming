#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin>>n;
	int total = 0;
	if(n >= 5){
		total += (n/5);
	}
	if(n >= 25){
		total += (n/25);
	}
	if(n >= 125){
		total += (n/125);
	}
	if(n >= 625){
		total += (n/625);
	}
	if(n >= 3125){
		total += (n/3125);
	}
	cout<<total;
	return 0;
}
