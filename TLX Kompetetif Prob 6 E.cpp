#include<bits/stdc++.h>
#define ll long long
#define sc second 
#define st first
using namespace std;

pair<ll,ll> p[100002];

int main(){
	ll n,d,k=0;
	cin>>n>>d;
	
	for(int i = 1; i<=n; i++){
		cin>>p[i].st>>p[i].sc;
	}
	sort(p+1,p+n+1);
	for(int i =1; i<=n; i++){
		if(d/p[i].st>=p[i].sc){
			k+= p[i].sc;
			d-= (p[i].sc * p[i].st);
		}else{
			while(d - p[i].st >= 0){
				d -= p[i].st;
				k++;
			}
			break;
		}

	}
	cout<<k;
	
	
	return 0;
}
