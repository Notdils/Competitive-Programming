#include<bits/stdc++.h>
using namespace std;

int main(){
	int N;
	int x[N], y[N],z[N];
	y[0]=x[0];
	cin>>N;
	for(int i = 0; i<N; i++) cin>>x[i];
	//coba
	for(int i = 0; i<N; i++){
		//cek modus
		int muncul = 0;
		for(int k=0; k<N; k++){
			if(x[k]==y[i]){
				muncul++;
			}
		}
		z[i]=muncul;//simpan modus
		//masukkan jenis data yg berbeda untuk selanjutnya
		
		//cek y[i] sebelumnya
		//cek semua x[i]
		for(int k = 0; k<N; k++){
			bool bisa = true;
			for(int j = 0; j<=i; j++){
				if(x[k]==y[j]) {
					bisa = false;
					break;
				}
			}
			if(bisa){
				y[i+1]=x[k];
				break;
			}
		}
			
	}
	//fuckckkkkkk cari yang modus dlu baru terbesar
	int modus = z[0];
	int no = 0;
	for(int i = 0; i<N; i++){
		if(z[i]>modus){
			modus = z[i];
			no = y[i];
		}else if(z[i]<modus){
			//nddadaa
		}else if(z[i]==modus){
			
			if(y[i]>no){
			modus = z[i];
			no = y[i];	
			}else if(y[i]<no){
				
			}	
		}	
	}
	cout<<no;
	//selesai dengan kompleksitas O(~N^2)
	return 0;
}
