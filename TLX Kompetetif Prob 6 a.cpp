#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	ll B, N;
	cin>>N>>B;
	ll arr[N+1];
	for(ll i = 1 ; i<=N; i++){
		cin>>arr[i];
	}
	sort(arr+1,arr+N+1,greater<ll>());
	ll total = 0,point = 0 ;
	for(ll i = 1; i<=N; i++){
		if(point < B){
			point += arr[i];
			total++;
		}else{
			break;
		}
	}
	cout<<total;
	return 0;
}
