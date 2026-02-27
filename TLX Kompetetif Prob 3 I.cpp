#include<bits/stdc++.h>
using namespace std;

int main(){
	int n,k;
	cin>>n>>k;
	int arr[n+1];
	for(int i = 1; i<=n; i++){
		cin>>arr[i];
	}
	sort(arr+1,arr+n+1);
	cout<<arr[k];
	
	
	return 0;
}
