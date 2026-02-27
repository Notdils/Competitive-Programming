#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	long long s = 0;
	cin>>n;
	long long arr[n+5]; 
	for(int i = 1; i<=n; i++){
		cin>>arr[i];
	}sort(arr+1,arr+n+1);
	s = arr[1]+1;
	long long  now = arr[1]+1;
	for(int i = 1; i<=n; i++){
		if(now > arr[i]){
			now += arr[i];
		}else{
			s += arr[i] - now + 1;
			now += arr[i] + (arr[i] - now + 1);
		}
		
		
	}cout<<s;
	
	return 0;
}
