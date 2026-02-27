#include<bits/stdc++.h>
#define ll long long
#define st first
#define sc second
using namespace std;
	ll n,q;
	pair<string,string> myp[100005];

ll binser(string tes){
	ll l = 0,r=n-1;
	while(l<=r){
		ll m = (l+r)/2;
		if(strcmp(myp[m].st, tes) == 0){
			return m;
		}else if(strcmp(myp[m].st, tes) == 1){
			r = m -1;
		}else{
			l = m+1;
		}
	}
	return -2;
}


int main(){
	cin>>n>>q;
	for(int i = 0; i<n; i++){
		cin>>myp[i].st>>myp[i].sc;
	}
	string x; ll e;
	for(int i = 0; i<q; i++){
		cin>>x;
		e = binser(x);
		if(e != -2){
			cout<<myp[e].sc;
		}else{
			cout<<"NIHIL";
		}
	}
	
	
	
	return 0;
}
