#include<bits/stdc++.h>
using namespace std;


int main(){
	string S, T;
	cin>> S >> T;
	int x = T.length();
	int y = S.find(T);
	while(y!=-1){
		S.erase(y,x);
		y = S.find(T);
		//sabunmaskekerara kera
	}
	cout<<S<<endl;
	
	return 0;
}
