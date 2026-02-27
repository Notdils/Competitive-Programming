#include<bits/stdc++.h>
using namespace std;

int main(){
	int T; 
	cin>>T;
	int test[T];
	string simpan[T];
	for(int i = 0; i<T; i++){
		int N,M; cin>>N>>M;		
		string luluskan; cin>>luluskan;
		int test3[N],test2[N],test1[N]; string peserta[N];
		for(int j = 0; j<N;j++){
			cin>> peserta[j] >> test1[j] >> test2[j] >> test3[j];
			for(int k = j-1; k<j && k >= 0; k+=1){
				if(test3[j]>test3[k]){
					swap(test3[k],test3[j]);
					swap(test2[k],test2[j]);
					swap(test1[k],test1[j]);
					swap(peserta[k],peserta[j]);
					k -= 2;
				}else if(test3[j]==test3[k]){
					if(test2[j]>test2[k]){
						swap(test3[k],test3[j]);
						swap(test2[k],test2[j]);
						swap(test1[k],test1[j]);
						swap(peserta[k],peserta[j]);
						k -= 2;
					}else if(test2[j]==test[k]){
						
						if(test1[j]>test1[k]){
							swap(test3[k],test3[j]);
							swap(test2[k],test2[j]);
							swap(test1[k],test1[j]);
							swap(peserta[k],peserta[j]);
							k -= 2;
						}
						
					}
					
					
				}
			}			
		}
		int lulus = 0;
		bool aced = false;
		while(lulus < M){
			if(peserta[lulus] == luluskan){
				aced = true;
			}
			lulus++;
		}
		if(aced == true) simpan[i] = "YA";
		else if(aced == false)simpan[i] = "TIDAK";
	}
	for(int i = 0; i<T; i++) cout<<simpan[i]<<endl;
	return 0;
}
