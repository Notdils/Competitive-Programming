#include<bits/stdc++.h>
using namespace std;

int main(){
	int R,C; cin>>R>>C;
	int runtuh[R][C];
	int runtuhdekat = 0;
	for(int i = 0; i<R; i++){
		bool penuh = true;
		for(int j = 0; j<C; j++){
			cin>>runtuh[i][j];
			if(runtuh[i][j] == 0) penuh = false;
		}
		if(penuh){
			for(int j = 0; j<C; j++){
				runtuh[i][j] = 0;
			}
			runtuhdekat = i;
		}
		
		
	}
	for(int j = 0; j<C; j++){
		int jatuh = 0;
		int c = runtuhdekat;
		int d = runtuhdekat;
		for(int i = 0; i<R; i++){
			if(runtuh[i][j] == 1 && i <= d){
				jatuh++;	
				runtuh[i][j] = 0;
			}
			if(i > c && runtuh[i][j] == 1 && jatuh >0){
				runtuh[i-1][j] = 1;
				jatuh--;
				if(i == c+1){
					c--;
				}
				i-=2; 
			}else if(c == R-1 && runtuh[i][j] == 0 && jatuh > 0){
				runtuh[i][j] = 1;
				jatuh--;
				if(i == c){
					c-=2;
				}
				i-=2;
				
			}
		}
		
	}
	for(int i = 0; i<R; i++){
		for(int j = 0; j<C; j++) cout<<runtuh[i][j];
	}
	return 0;
}
