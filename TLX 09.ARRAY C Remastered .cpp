#include<bits/stdc++.h>
using namespace std;

int main(){
	long int N;
	cin>>N;
	int data[N],jenis[N],modus[N];
	int macam = 0;
	memset(data, 0, sizeof data);
	memset(jenis, 0, sizeof jenis);
	memset(modus, 0, sizeof modus);
	for(int i = 0; i<N; i++){
		cin>>data[i];
		if(i == 0){
			jenis[0]=data[0];
		}
		bool sama = false;
		for(int j = 0; j<=macam; j++){
			if(data[i]==jenis[j]){
			modus[j]++;	
			sama = true;
			}
		}
		if(sama == false){
		macam++;
		jenis[macam] = data[i];
		modus[macam]=1;	
		}	
		
	}
	int modus_terbesar = modus[0];
	int terbesar = jenis[0];
	for(int j = 0; j<=macam ; j++){
		if(modus[j]>modus_terbesar){
			modus_terbesar = modus[j];
			terbesar = jenis[j];
		}else if(modus[j]==modus_terbesar && jenis[j]>terbesar){
			
			modus_terbesar = modus[j];
			terbesar = jenis[j];
			
		}}
	cout<<terbesar<<endl;
	return 0;
}
