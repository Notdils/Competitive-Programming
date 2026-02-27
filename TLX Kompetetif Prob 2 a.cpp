#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	ll a,b,c,d,e,f;
	cin>>a>>b>>c>>d;
	// a/b + c/d = e/f
	// ad + bc /bd = e/f
	e = a * d + b * c;
	f = b * d;
	ll temp = __gcd(e,f);
	e /= temp;
	f /= temp;
	cout<<e<<" "<<f;
	
	
	
	return 0;
}
