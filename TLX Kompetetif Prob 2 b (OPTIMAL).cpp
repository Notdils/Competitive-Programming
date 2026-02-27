#include<bits/stdc++.h>
using namespace std;

bool prima[1000005];

void posisi(int l){
	
	for(int i = 2; i<=1000000/l; i++)prima[l*i] = 0;
	
}

int main(){
	memset(prima,true,sizeof(prima));
	long long ans[77778];
	int t,k;
	//precompute
	int i = 2;
	int sini = 1;
	while(i <= 1000000 && sini <= 77777){
		
		if(prima[i]){
			
			posisi(i);
			ans[sini] = i;
			sini++;
		}
		
		
		i++;
	}
	
	
	
	vector<int> sum;
	
	cin>>t;
	for(int i = 0; i<t; i++){
		cin>>k;
		sum.push_back(ans[k]);
	}
	for(int i = 0; i<t; i++){
		cout<<sum[i]<<'\n';
	}
	
	
	
	
	return 0;
}
