#include<bits/stdc++.h>
#define ll long long
#define st first
#define sc second
#define autoo(i,x) for(long long i = 1; i<=x; i++)
#define db double
#define fxset(z) cout<<fixed<<setprecision(z);
using namespace std;

bool cek(ll n){
	if(n==1)return false;
	if(n==2)return true;
	for(ll i = 2; i*i<=n; i++){
		if(n % i == 0)return false;
	}
	
	
	return true;
}


int main(){
	//precompute
	ll i=2;
	ll bilangan = 3;
	ll prime[100000];
	prime[1] = 2;
	
	while(i!=77778){
		if(cek(bilangan)){
			prime[i]=bilangan;
			i++;
		}
		bilangan+=2;
	}
	
	
	
	
	ll n;
	cin>>n;
	ll arr[n+1];
	autoo(i,n)cin>>arr[i];
	
	autoo(i,n)cout<<prime[arr[i]]<<'\n';


	
	
	return 0;
} 
