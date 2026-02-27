#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll arrmin[10005],arrmax[10005];

int main(){
	ll N; cin>>N;
	for(int i = 1; i<=N; i++){
		cin>>arrmin[i];
	}
	for(int i = 1; i<=N; i++){
		cin>>arrmax[i];
	}
	sort(arrmin+1,arrmin+N+1);
	sort(arrmax+1,arrmax+N+1,greater<ll>());
	long long total = 0;
	for(int i = 1;i<=N; i++){
		total += (arrmax[i] * arrmin[i]);
	}
	cout<<total;
	
	return 0;
}
