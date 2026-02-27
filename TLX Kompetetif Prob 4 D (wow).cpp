#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,r,y = 0,j,z = 0;
int dance[21];
char car[21];
int judge[1111];
int poin[9999999];
bool pakai[21] = {0};
string s;
int maks = 0;
void DANCE(int ke,char prev,int sum, bool pakey){
	if(ke == r){
		
		poin[z] = sum;
		z++;
		if(sum > maks)maks = sum;
	}else{
			/*
				1 2 3 4 5 6 7 8 9 10 r = 5
		ke-1 -> 1 2 3 4 5 6 			== kalo misal 1, maka semua diatasnya bisa, tapi kalo
		ke-2 ->   2 3 4 5 6 7 			== 2 harus diatasnya berarti perulangan pas ke-x adalah k -
		ke-3 ->     3 4 5 6 7 8			== maka ke - x+1 harus k+1
		ke-4 ->       4 5 6 7 8 9		==
		ke-5 ->         5 6 7 8 9 10	==
		ke-6 -> while perm 
		
		*/
		
		for(int i = 0; i<n; i++){
			int tambah = 0;
			if(pakai[i] == true)continue;
			
			pakai[i] = true;
			tambah = dance[i];
			if(prev == 'L')tambah /= 2;
			else if(prev == 'P')tambah *= 2;
			
			if(pakey)tambah += y;
			if(car[i] == 'Y')pakey = true;
			
			DANCE(ke+1,car[i],sum+tambah,pakey);
			pakai[i] = false;
		}
		
		
		
		
	}
	
	
	
}


signed main(){
	memset(poin, 0 ,sizeof(poin));
	memset(pakai, 0 ,sizeof(pakai));
	getline(cin,s);
	int korban[10000];
	cin>>n>>r>>y>>j;
	for(int i = 0; i<n; i++){
		cin>>dance[i]>>car[i];
	}
	
	DANCE(0,' ',0,false);
	sort(poin,poin+z);
	
	
	for(int i = 0; i<j; i++){
		cin>>korban[i];
	}
	for(int i = 0;i<j; i++){
		int t = lower_bound(poin,poin+z,korban[i]+1) - poin;
		cout<<t<<'\n';
	}
	return 0;
}
