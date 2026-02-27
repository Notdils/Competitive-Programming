#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	ll n,q,x,y,min,max;
	cin>>n;
	ll arr[n+1];
	for(int i = 1; i<=n; i++){
		cin>>arr[i];
	}
	cin>>q;
	ll ans[q+1];
	for(int i = 1; i<=q; i++){
		cin>>x>>y;
		
		min = upper_bound(arr+1,arr+n+1,x)-arr;
		max = upper_bound(arr+1,arr+n+1,y)-arr;
		ans[i] = max-min;
	}
	for(int i = 1; i<=q; i++){
		cout<<ans[i]<<'\n';
	}
	return 0;
}
