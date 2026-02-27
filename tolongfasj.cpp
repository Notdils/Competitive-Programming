#include<bits/stdc++.h>
#define ll long long
using namespace std;

void solve(){
	ll n,k; cin>>n>>k;
	ll x = 2;
	if(k <= (n+1)/2){
		cout<<k*2-1<<'\n';
		
	}else{
		k -= (n+1)/2;
		while(k > (n-x)/(2*x)+1){
			k -= ((n-x)/(2*x)+1);
			x *= 2;
		}
		cout<<(k*2-1)*x<<'\n';
	}
	
}

int main(){
	int t; cin>>t; while(t--)solve();
	return 0;
}
