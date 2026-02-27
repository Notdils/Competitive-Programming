#include<bits/stdc++.h>
using namespace std;

int main(){
	int N;
	cin>>N;

	int arr[1001];
	memset(arr, 0, sizeof arr);
	
	for(int i = 0; i<N; i++){
		int bil;
		cin>>bil;
		arr[bil]++;
	}
	int terbesar=0;
	int nomor = -1;
	for(int i = 1; i<=1000; i++){
		if(terbesar<=arr[i]){
			terbesar = arr[i];
			nomor = i;
		}
	}
	
	cout<<nomor<<endl;
	
	
	return 0;
}
