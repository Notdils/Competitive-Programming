#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	ll n;
	cin>>n;
	double arr[n+1];
	for(int i = 1;  i<=n; i++){
	cin>>arr[i];
	}
	
	sort(arr+1,arr+1+n);
	
	if(n % 2 == 1){
		double x = arr[(n+1)/2];
		cout<<fixed<<setprecision(1);
		cout<<x;
	
	}else{
		ll b = n/2;
		double k;
		k = (arr[b] + arr[b + 1]) /2;
		cout<<fixed<<setprecision(1);
		cout<<k;
		
	}
	
	return 0;
}
