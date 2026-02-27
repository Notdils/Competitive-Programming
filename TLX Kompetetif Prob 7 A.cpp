#include<bits/stdc++.h>
using namespace std;

int dp[59999];
int main(){
	for(int i = 0; i<59999; i++)dp[i] = 99999;
	int n;
	cin>>n;
	int k,arr[n+99];
	for(int i = 1; i<=n; i++)cin>>arr[i];
	cin>>k;
	dp[k] = 0;
//	cout<<k<<" anj"<<'\n';
	for(int i = 1; i<=n; i++){
		for(int j = k; j>=0; j--){
			if(j-arr[i] >= 0){
				dp[j-arr[i]] = min(dp[j-arr[i]],dp[j]+1);
			}
		}
	}
//	for(int i = 0; i<=k; i++)cout<<dp[i]<<' ';
//	cout<<'\n';
	cout<<dp[0];
	return 0;
}
