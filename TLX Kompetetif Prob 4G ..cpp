#include<bits/stdc++.h>
using namespace std;
int n,m,korban,temp1 = 0,temp2 = 0,t = 0;
bool visit_ori[30][30] = {0},visit_ball[30][30] = {0};
char ori[30][30],ball[30][30];

void jalan(char val, int x, int y){
	
	if(x >= 1 && x <= n && y	 >= 1 && y <= m){
		if(visit_ori[x][y] == false && ball[x][y] == val){
			visit_ori[x][y] = 1;	
			temp1++;
			ball[x][y] = '.';
			jalan(val,x+1,y);
			jalan(val,x-1,y);
			jalan(val,x,y+1);
			jalan(val,x,y-1);
			
		}
		
	}
}
void traverse(char val, int x, int y){
	
	if(x >= 1 && x <= n && y >= 1 && y <= m){
		if(visit_ball[x][y] == false && ball[x][y] == val){
			visit_ball[x][y] = 1;	
			temp2++;
			
			traverse(val,x+1,y);
			traverse(val,x-1,y);
			traverse(val,x,y+1);
			traverse(val,x,y-1);
			
		}
		
	}
	
	
	
}

int main(){
	
	cin>>n>>m;
	for(int i = 1; i<=n; i++){
		for(int j = 1; j<=m; j++){
			cin>>korban;
			ori[i][j] = 48 + korban;
			ball[i][j] = 48 + korban;
		}
	}
	
	for(int i = 1; i<=n; i++){
		for(int j = 1; j<=m; j++){
			
			if(visit_ori[i][j] == false && (ball[i][j+1] == ball[i][j] || ball[i][j-1] == ball[i][j] || ball[i-1][j] == ball[i][j] || ball[i+1][j] == ball[i][j])){
				jalan(ball[i][j],i,j);
				temp1 *= temp1-1;
				
				for(int l = 1; l<=m; l++){
					int mulai = 1;
					bool runtuh = false;
					deque<char> dq;
					int jum = 0;
					for(int k = n; k>=1; k--){
						if(runtuh == false &&  ball[k][l] == '.'){
							runtuh = 1;
							mulai = k;
							
						}else if(runtuh == true && ball[k][l] != '.'){
							dq.push_back(ball[k][l]);
							ball[k][l] = '.';
							jum++;
						}
					}
					int y = mulai;
					while(jum > 0){
						ball[y][l] = dq.front();
						dq.pop_front();
						y--;
						jum--;
					}

					
					
				}
				
				
				
				
				
				
				
				
				
				for(int k = 1; k<=n; k++){
					for(int l = 1; l<=m; l++){
						
						if(visit_ball[k][l] == false && ball[k][l] != '.' && (ball[i][j+1] == ball[i][j] || ball[i][j-1] == ball[i][j] || ball[i-1][j] == ball[i][j] || ball[i+1][j] == ball[i][j])){
							traverse(ball[k][l],k,l);
							temp2 *= temp2-1;
							
							if(temp2+temp1>t)t=temp1+temp2;
							
							
							
							temp2 = 0;
							
						}
						if(temp2+temp1>t)t=temp1+temp2;
						
					}
				}
				
				
				
				
				
				
				
				
				
				
				for(int u = 1; u<=n; u++){
					for(int v = 1; v<=m; v++){
						ball[u][v] = ori[u][v];
					}
				}
				memset(visit_ball,false,sizeof(visit_ball));
			}
			
			temp1 = 0;
		}
	}
	
	cout<<t;
	
	
	return 0;
}
