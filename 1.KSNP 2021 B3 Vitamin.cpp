#include<bits/stdc++.h>
#define ll long long
#define st first
#define sc second
using namespace std;

struct obat{
	ll h,k,d;
};

obat arr[1005];
int main(){
ll N,M;
	
	cin>>N>>M;
	for(ll i = 1; i<=N; i++){
		cin>>arr[i].h>>arr[i].k>>arr[i].d;
	}
	ll dp[1005][10005];
	memset(dp,0,sizeof(dp));
	for(int i = 1; i<=N; i++){
		for(int sisa = 0; sisa<=M; sisa++){
			if(arr[i].d == 1){
				dp[i][sisa] = max(dp[i][sisa], dp[i][sisa-arr[i].h]+arr[i].k);
				i++;
			}else{
				dp[i][sisa] = max(dp[i][sisa], dp[i][sisa-arr[i].h]+arr[i].k);
				
			}
			
			
			
		}
		
		
		
	}
	cout<<dp[N][M];
	
	
	
	return 0;
}
