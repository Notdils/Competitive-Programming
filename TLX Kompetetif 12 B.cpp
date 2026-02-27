#include<bits/stdc++.h>
using namespace std;

void solve(){
	double x1, y1, x2, y2, x3, y3, x4, y4;
	cin>> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;
	
	//cek kalo ada titik didalam kotak dan satunya diluar
	
	if(
	
	(
	( x3 > min(x1,x2) && x3 < max(x1,x2) && y3 > min(y1,y2) && y3 < max(y1,y2) )
	&&
	( x4 < min(x2,x1) || x4 > max(x1,x2) || y4 < min(y1,y2) || y4 > max(y2,y1) )
	)
	||
	(
	( x4 > min(x1,x2) && x4 < max(x1,x2) && y4 > min(y1,y2) && y4 < max(y1,y2) )
	&&
	( x3 < min(x2,x1) || x3 > max(x1,x2) || y3 < min(y2,y1) || y3 > max(y2,y1) )
	)
	
	){
		cout<<"YA"<<"\n";
		return;
	}	
	
	
	
	
	
	if(y4 - y3 == 0){
		if(
		
		( (min(x1,x2) > min(x3,x4))  ||  (max(x1,x2) < max(x3,x4) ) )
		&&
		( (min(y1,y2) < min(y3,y4))  && (max(y1,y2) > max(y3,y4)) )
		
		){
			
			cout<<"YA"<<"\n";
			return;
			
		}
	}else if(x4 - x3 == 0){
		if(
		
		( (min(y1,y2) > min(y3,y4))  ||  (max(y1,y2) < max(y3,y4) ) )
		&&
		( (min(x1,x2) < min(x3,x4))  && (max(x1,x2) > max(x3,x4)) )
		
		){
			
			cout<<"YA"<<"\n";
			return;
			
		}
	}
	
	
	
	//
	
	
	
	
	double m = (y4 - y3) / (x4 - x3), x , y;
	//garis  x =  max(x1,x2)
	y = m * ( (max(x1,x2)) - x3) + y3;
	if(y > min(y3,y4) && y < max(y3,y4) && y >= min(y1,y2) && y <= max(y1,y2)){
		
		
		if(m > 0 && y == min(y1,y2)){
			
		}else if(m < 0 && y == max(x1,x2)){
			
		}else{
		
		cout<<"YA"<<'\n';
		return;
		}
		
	}
	//garis x = min(x1,x2)
	y = m * (min(x1,x2) - x3) + y3;
	if(y > min(y3,y4) && y < max(y3,y4) && y >= min(y1,y2) && y <= max(y1,y2)){
		
		if(m > 0 && y == max(y1,y2)){
			
		}else if(m < 0 && y == min(x1,x2)){
			
		}else{
		
		cout<<"YA"<<'\n';
		return;
		}
		
		
	}
	//garis y = max(y1,y2)
	x = ( ((max(y1,y2)) - y3) / m ) + x3;
	if(x > min(x3,x4) && x < max(x3,x4) && x >= min(x1,x2) && x <= max(x1,x2)){
		
		if(m > 0 && x == min(x1,x2)){
			
		}else if(m < 0 && x == max(x1,x2)){
			
		}else{
			cout<<"YA"<<'\n';
			return;
		}
		
		
		
	}
	//garis y = min(y1,y2)
	x = ( ((min(y1,y2)) - y3) / m ) + x3;
	if(x > min(x3,x4) && x < max(x3,x4) && x >= min(x1,x2) && x <= max(x1,x2)){
		
		if(m < 0 && x == min(x1,x2)){
			
		}else if(m > 0 && x == max(x1,x2)){
			
		}else{
			
		cout<<"YA"<<'\n';
		return;
		}
		
		
	}
	
	cout<<"TIDAK"<<'\n';
	
}



int main(){
	int t; cin>>t;
	for(int i = 1; i<=t; i++)solve();
	
	return 0;
}
