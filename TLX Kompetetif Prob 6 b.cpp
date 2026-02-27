#include<bits/stdc++.h>
#define ll long long
using namespace std;

pair<ll,ll> myp[100002];

int main(){
	ll N,D;
	cin>>N;
	for(ll i = 1; i<=N; i++){
		cin>>myp[i].second>>D;
		myp[i].first = myp[i].second+D-1;
	}
	sort(myp+1, myp+N+1);
	ll now = 0;
	ll pp  = 0;
	for(ll i = 1; i<=N; i++){
		if(myp[i].second > now){
			now = myp[i].first;
			pp++;
		}
		
	}
	cout<<pp;
	return 0;
}	
