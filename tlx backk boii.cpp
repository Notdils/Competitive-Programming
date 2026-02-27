#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll n,r,y,io,t = 0;
pair<ll,char> tari[200005]; 
ll judge[200005];
ll poin[1000000];
bool used[25];
void dance(ll ke ,bool usey , char tipe, ll total){
	
	if(ke==r){
		poin[total]++;
		t++;
//		cout<<total<<'\n';
		return;
	}
	
	
	
	
	for(int i = 1; i<=n; i++){
		
		if(used[i] == false){
			
			used[i] = 1;
			ll osh; 
			osh = tari[i].first;
			if(tipe == 'P')osh *= 2;
			if(tipe == 'L')osh /= 2;
			
			
			
			if(tipe == 'Y'){
//				cout<<"pake";
				
				usey = true;
			
			}
			if(usey == true){
				osh += y;
				
			}
//			cout<<osh<<" "<<tari[i].second<<" ---"<<'\n';
			dance(ke+1,usey,tari[i].second ,total + osh);
			used[i] = 0;
		}
		
	}
	
}

int main(){
	memset(poin, sizeof(poin), 0);
	string bruh;
	getline(cin,bruh);
	cin>>n>>r>>y>>io;
	for(int i = 1; i<=n; i++)cin>>tari[i].first>>tari[i].second;
	for(int i = 1; i<=io; i++)cin>>judge[i];
	
	dance(0,false,' ',0);
	
	//presum
	for(int i = 1; i <= 1000000; i++){
		poin[i] += poin[i-1];
	}
	/*
	
	n = 20
	2 4 6 8
	0 0 2 0 1 0 0 4 0 7
	1 2 3 4 5 6 7 8 9 10
	0 semua berada diatas dua
	ada 0 yang <= 2
	ada 2 yang <= 4
	ada 3 yang <= 6
	ada 7 yang <= 8
	0 0 2 2 3 3 3 7 7 14
	1 2 3 4 5 6 7 8 9 10 
	harus >
	2 -> 20 - 0 = 20
	4 -> 20 - 2 = 18
	6 -> 20 - 3 = 17
	8 -> 20 - 7 = 13
	*/
//	for(int i = 0; i<= 100; i++)cout<<i<<" "<<poin[i]<<'\n';
//	cout<<t<<" ini t '\n";
	for(int i = 1; i<=io; i++){
		cout<<t - poin[judge[i]]<<'\n';
	}
	
	return 0;
}
