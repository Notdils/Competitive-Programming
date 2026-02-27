#include<bits/stdc++.h>
using namespace std;

int n,r,y = 0,j,k = 0,z = 0;
string s;
pair<int,char> dance[22];
pair<int,char> dummy[22];
pair<int,char> dummy2[22];
int judge[1050];
int poin[1050];
void rekurs(int ke,int diatas){
	if(ke > r){
		//duplikat ki lagi dummy yang ori ke dummy ke 2
//		cout<<"situasi dummy \n";
//		cout<<"ke "<<ke<<" diatas "<<diatas<<'\n';
		for(int i = 1; i<=r; i++){
			dummy2[i].first = dummy[i].first;
			dummy2[i].second = dummy[i].second;
//			cout<<dummy2[i].first<<' '<<dummy2[i].second<<i<<" \n";
		}
		
		sort(dummy2+1,dummy2+r+1);
		
		//while perm
		do{
//			cout<<"new perm \n";
//			for(int i = 1; i<=r; i++){
//				cout<<dummy2[i].first<<' '<<dummy2[i].second<<' ';
//			}cout<<'\n';
			
			
			bool use = false;
			for(int i = 1; i<=r; i++){
//				cout<<k<<'\n';
				if(i == 1){
					k += dummy2[i].first;
					if(dummy2[i].second == 'Y'){
						use = true;
//						cout<<"use true "<<' '<<y<<' ';
					}
				}else{
					
					
					if(dummy2[i-1].second == 'L'){
						k += (dummy2[i].first / 2);
					}else if(dummy2[i-1].second == 'P'){
						k += (dummy2[i].first * 2);
					}else if(dummy2[i].second == 'B'){
						k += dummy2[i].first;
					}
					
					if(use == true){
						k += y;	
//						cout<<" "<<k<<' ';
					} 
					
					if(dummy2[i].second == 'Y'){
						use = true;
//						cout<<"use i > 1 true "<<y<<' ';
					}
					
						// B biasa
						// P memukau
						// L lelah
						// Y  yakin y berlaku
				}
				
				
			}
//			cout<<k<<'\n';
			for(int i = 1; i<=j; i++){
				if(k > judge[i]) poin[i]++;
			}
//			cout<<k<<'\n';
			k = 0;
			use = false;
			z++;
		}while(next_permutation(dummy2+1,dummy2+r+1));
		
	}else{
		
		/*
				1 2 3 4 5 6 7 8 9 10 r = 5
		ke-1 -> 1 2 3 4 5 6 			== kalo misal 1, maka semua diatasnya bisa, tapi kalo
		ke-2 ->   2 3 4 5 6 7 			== 2 harus diatasnya berarti perulangan pas ke-x adalah k -
		ke-3 ->     3 4 5 6 7 8			== maka ke - x+1 harus k+1
		ke-4 ->       4 5 6 7 8 9		==
		ke-5 ->         5 6 7 8 9 10	==
		ke-6 -> while perm
j
5 2 1000 1
1 Y
2 L
3 B
9 B
5 P
1000
		*/
		for(int i = diatas+1; i<=n-(r-ke); i++){
			dummy[ke].first = dance[i].first;
			dummy[ke].second = dance[i].second;
//			for(int i = 1; i<ke; i++)cout<<' ';
//			cout<<dance[i].first<<' '<<dance[i].second<<'\n';
			rekurs(ke+1,i);
			
			
		}
		
		
		
	}
}

int main(){
	memset(poin,0,sizeof(poin));
	getline(cin,s,'\n');
	cin>>n>>r>>y>>j;
	for(int i = 1; i<=n; i++){
		cin>>dance[i].first>>dance[i].second;
	}
	for(int i = 1; i<=j; i++){
		cin>>judge[i];
	}
	rekurs(1,0);
	for(int i = 1; i<=j; i++){
		cout<<poin[i]<<'\n';
	}
//	cout<<z;
	return 0;
}
