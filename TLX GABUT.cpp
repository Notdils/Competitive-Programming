#include<bits/stdc++.h>
using namespace std;

int nomor[9];
bool pernah[9]={0,0,0,0,0,0,0,0,0};

void zigzag(int kedalaman,int n){
	
		
	if(kedalaman == n){
		for(int i = 0; i<n; i++) cout<< nomor[i];
		cout<<'\n';
	}else{
	for(int i = 0; i<n; i++){
		
		
		if(!pernah[i]){
			if(kedalaman>2){
				if(nomor[kedalaman-2]>nomor[kedalaman-1] && i+1>nomor[kedalaman-1]){
					nomor[kedalaman]=i+1;
					pernah[i]=1;
					zigzag(kedalaman+1,n);
					pernah[i]=0;
				}else if(nomor[kedalaman-2]<nomor[kedalaman-1] && i+1<nomor[kedalaman-1])
					nomor[kedalaman]=i+1;
					pernah[i]=1;
					zigzag(kedalaman+1,n);
					pernah[i]=0;
				
			}else if(n <= 2 || kedalaman <= 2){
				nomor[kedalaman]=i+1;
				pernah[i]=1;
				zigzag(kedalaman+1,n);
				pernah[i]=0;
			}
			
		}
	}	
}
}
//


int main(){
	int N;
	cin>>N;
	zigzag(0,N);
	
	
	
	return 0;
}
