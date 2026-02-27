#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int MOD = 1e6;

ll binexp(ll a,ll b){
//	cout<<"amogus";
	if(b == 1){
		return a % MOD;
	}else if(b == 0){
		return 1;
	}
//	cout<<a<<' '<<b<<'\MOD';
	ll c = a ;
	c %= MOD;
	ll x = (binexp(a,b/2) % MOD);
	ll p = x;
	p %= MOD;
	x %= MOD;
	x *= p;
	x %= MOD;
	if(b % 2 == 1){
		x *= c;
		x %= MOD;
	}else if(b % 2 == 0){
	
	}
	return (x % MOD);
}

int main(){
	ll a,b;
//	cin>>a>>b>>c>>n;
	cin>>a>>b;
//	a = 999999; b = 0;
	cout<<binexp(a,b);
	return 0;
}
