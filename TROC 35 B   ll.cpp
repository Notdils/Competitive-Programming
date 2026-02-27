#include<bits/stdc++.h>
using namespace std;
int main(){
	
	int n,m,k,a,b;
	cin>>n>>m>>k>>a>>b;
	int maxn = n/m, maxb = a/k ,maxa = b/k;
	if(maxb > 2*maxa){
		maxb = 2*maxa;
	}else if(maxb < 2*maxa){

		maxa = maxb/2;
		maxb = 2*maxa;
		
	}
	
	if(maxn >= 3*maxa){
		cout<<3*maxa;
	}else{
		cout<<(maxn/3) * 3;
	}
	
	
	return 0;
}
