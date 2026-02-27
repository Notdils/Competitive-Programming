#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	ll n,x; cin>>n;
	ll cnt[1005];
	fill(cnt,cnt+1005,0);
	for(int i = 0; i<n; i++){
		cin>>x; cnt[x]++;
	}
	ll max = 0,idx = 0;
	for(int i = 1000; i>=0; i--){
		if(cnt[i]>max){
			max = cnt[i];
			idx = i;
		}
	}
	cout<<idx;
	
	
	
	return 0;
}
