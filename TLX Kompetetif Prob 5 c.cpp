#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll a,b,c,n;

ll binexp(ll a,ll b){
//	cout<<"amogus";
	if(b == 1){
		return a % n;
	}else if(b == 0){
		return 1;
	}
//	cout<<a<<' '<<b<<'\n';
	ll c = a ;
	c %= n;
	ll x = (binexp(a,b/2) % n);
	ll p = x;
	p %= n;
	x %= n;
	x *= p;
	x %= n;
	if(b % 2 == 1){
		x *= c;
		x %= n;
	}else if(b % 2 == 0){
	
	}
	return (x % n);
}

int main(){
	
	cin>>a>>b>>c>>n;
	n++;
//	a = 100000; b = 100000; c = 100000; n = 10;
	ll u = a;
	for(int i = 0; i<c; i++){
		u = binexp(u,b);
	}
	cout<<u;
	return 0;
}
