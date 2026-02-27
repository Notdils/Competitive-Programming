#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll kupon[1000000];
ll n,x;

bool comp(ll a, ll b){
	return abs(x-a) < abs(x-b);
}

int main(){
	cin>>n>>x;
	for(int i = 0; i<n; i++){
		cin>>kupon[i];
	}
	sort(kupon,kupon+n,comp);
	if(abs(x-kupon[0]) == abs(x-kupon[1])){
		if(kupon[1]<kupon[0]) swap(kupon[0],kupon[1]);
	}
	
	
	cout<<kupon[0];
	return 0;
}
