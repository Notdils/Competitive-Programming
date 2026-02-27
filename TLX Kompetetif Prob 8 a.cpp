#include<bits/stdc++.h>
#define ll long long
#define st first
#define sc second
#define frr(i,x) for(long long i = 1; i<=x; i++)
#define db double
#define fxset(z) cout<<fixed<<setprecision(z);
using namespace std;

	const string pb = "push_back", pf = "push_front", popf = "pop_front",popb = "pop_back";
vector<ll> v;

int main(){
	ll n,x; string s;
	cin>>n;
	frr(i,n){
		cin>>s;
		if(strcmp(s,pb) == 0){
			cin>>x;
			v.push_back(x);
		}
		if(strcmp(s,pf) == 0){
			cin>>x;
			v.push_front(x);
		}
		if(strcmp(s,popf) == 0){
			v.pop_front();
		}
		if(strcmp(s,popb) == 0){
			v.pop_back();
		}
	}
	
	ll len = v.size();
	for(ll i = 0; i<len; i++)cout<<v[i];


	
	
	return 0;
} 
