#include<bits/stdc++.h>
#define ll long long
#define st first
#define sc second
#define for(i,x) for(long long i = 1; i<=x; i++)
#define db double
#define fxset(z) cout<<fixed<<setprecision(z);
using namespace std;

pair<db,db> myp[1005];

bool comp(pair<db,db> a, pair<db,db> b){
	return a.st * b.sc > a.sc * b.st;
}

int main(){
	db x,tot=0;
	db ans;
	ll n;
	cin>>n>>x;
	for(i,n)cin>>myp[i].sc;
	
	for(i,n)cin>>myp[i].st;
	
	sort(myp+1,myp+n+1,comp);
	
	fxset(5)
	
//	for(i,n)cout<<myp[i].sc<<" ";
//	
//	cout<<'\n';
//	
//	for(i,n)cout<<myp[i].st<<" ";

	ll track = 1;
	ans = 0;
	while(x != 0 && track <= n){
		if(myp[track].sc <= x){
			x-= myp[track].sc;
			tot += myp[track].st;
			track++;
		}else{
			tot += ((myp[track].st / myp[track].sc) * x);
			x = 0;
		}
	}
	cout<<tot;
	
	return 0;
} 
