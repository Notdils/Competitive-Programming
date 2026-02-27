#include<bits/stdc++.h>
#define ll long long
using namespace std;

vector<ll> g[100005];
vector<ll> gd[100005];
bool visited[100005] = {0};
bool khu[100005] = {0};


ll dfs_g(ll node){
	if(!visited[node]){
		visited[node] = 1;
		ll nilai;
		if(khu[node]){
			nilai = 1;
		}else{
			nilai = 0;
		}
		
		ll len = g[node].size();
		for(ll i = 0 ; i<len; i++){
			if(!visited[g[node][i]]){
				nilai += dfs_g(g[node][i]);	
			}
		}
		return nilai;
	}
	
}
ll dfs_gd(ll node){
	if(!visited[node]){
		visited[node] = 1;
		ll nilai;
		if(khu[node]){
			nilai = 1;
		}else{
			nilai = 0;
		}
		ll len = gd[node].size();
		for(ll i = 0 ; i<len; i++){
			if(!visited[gd[node][i]]){
				nilai += dfs_gd(gd[node][i]);	
			}
		}
		return nilai;
	}
	
}



void res(){
	for(ll i = 0; i<=100004; i++){
		g[i].clear();
	}
	for(ll i = 0; i<=100004; i++){
		gd[i].clear();
	}
	for(ll i = 0; i<=100004; i++){
		khu[i] = 0;
	}
	for(ll i = 0; i<=100004; i++){
		visited[i] = 0;
	}	
}


void test(){
	
	
	ll n,e,q,r;
	cin>>n>>e>>q>>r;
	
	pair<ll,ll> path[e+5];
	
	for(ll i = 1; i<=e; i++){
		cin>>path[i].first>>path[i].second;
		g[path[i].first].push_back(path[i].second);
		g[path[i].second].push_back(path[i].first);
	}
	ll freya;
	for(ll i = 1; i<=q; i++){
		cin>>freya; khu[freya] = 1;
	}
	bool dont[e+2] = {0};
	for(ll i = 1; i<=r; i++){
		cin>>freya;
		dont[freya] = 1;
	}
	
	for(ll i = 1; i<=e; i++){
		if(!dont[i]){
			gd[path[i].first].push_back(path[i].second);
			gd[path[i].second].push_back(path[i].first);
		}
		
	}
	
	ll x=0, y=0,m = 0;
	for(int i = 1; i<=n; i++){
		if(!visited[i]){
			m = dfs_g(i);
			x += (m*(m-1))/2;
		}
	}
	memset(visited,0,sizeof(visited));
	
	for(int i = 1; i<=n; i++){
		if(!visited[i]){
			m = dfs_gd(i);
			y += (m*(m-1))/2;
		}
	}
	cout<<x-y<<'\n';
	res();
}

/*

Jika AC maka terbukti harus hati-hati pake int dan long long
*/


int main(){
	int t; cin>>t;
	for(int i = 0; i<t; i++)test();
	
	return 0;
}
