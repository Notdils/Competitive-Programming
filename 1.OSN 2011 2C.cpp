#include<bits/stdc++.h>
using namespace std;

long long memo[1000002];


int main(){
	long long M,N,x,idx,tot = 0;
	cin>>N>>M;
	fill(memo,memo+M+1,0);
	for(int i = 1; i<=N; i++){
		cin>>x;
		memo[x]++;
	}
	long long j=1;
	while(true){
		if(memo[j] == 0){
			idx = j;
			break;
		}
		j++;
	}
	for(int i = 1; i<=M; i++){
		if(memo[i] != 0){
			tot += abs(i-idx);
		}
	}
	cout<<tot;
	return 0;
}
