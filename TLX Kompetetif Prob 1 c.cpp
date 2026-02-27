#include<bits/stdc++.h>
using namespace std;


int main(){
	int len,n;
	string s;
	
	cin>>s;
	len = s.length();
	if(len == 1){
		cin>>n;
		vector<string> S;
		string tes;
		for(int i = 0; i<n; i++){
			cin>>tes;
			S.push_back(tes);
		}
		for(int i = 0; i<n; i++)cout<<S[i]<<'\n';
		
		
	}else if(s.find("*") == 0){
		string end = "";
		// panjang end = len - 1
		for(int i = 1; i<len; i++){
			end += s[i];
		}
		cin>>n;
		vector<string> S;
		string tes;
		
		for(int fd = 0; fd<n; fd++){
			cin>>tes;
			int tes_len = tes.length();
			if(tes_len < len-1)continue;
			bool p = true;
			for(int i = tes_len - len + 1, j = 0; j<len-1; i++, j++){
				
				if(tes[i] != end[j]){
				p = false;
				break;	
				}
				
			}
			
			if(p){
				S.push_back(tes);
			}
			
		}
		int sze = S.size();
		for(int i = 0; i<sze; i++){
			cout<<S[i]<<'\n';
		} 
		
		
	}else if(s.find("*") == len-1){
		
		string depan = "";
		// panjang depan = len - 1
		for(int i = 0; i<len-1; i++){
			depan += s[i];
		}
		cin>>n;
		vector<string> S;
		string tes;
		
		for(int fd = 0; fd<n; fd++){
			cin>>tes;
			int tes_len = tes.length();
			if(tes_len < len-1)continue;
			bool p = true;
			for(int i = 0; i<len-1; i++){
				
				if(tes[i] != depan[i]){
				p = false;
				break;	
				}
				
			}
			
			if(p){
				S.push_back(tes);
			}
			
		}
		
		
		int sze = S.size();
		for(int i = 0; i<sze; i++){
			cout<<S[i]<<'\n';
		} 
		
		
		
		
		
	}else{
		cin>>n;
		string depan = "", blkng = "",tes;
		vector<string> S;
		int lok = s.find("*");
		
		//0 - lok-1 - lok+1 - len
		for(int i = 0; i<lok; i++){
			depan += s[i];
		}
		int depan_len = depan.length();
		for(int i = lok+1; i<len; i++){
			blkng += s[i];
		}
		int blkng_len = blkng.length();
		for(int per = 0; per<n; per++){
			cin>>tes;
			int tes_len = tes.length();
			if(tes_len < len-1)continue;
			bool p  = true;
			//depan
			for(int i = 0; i<depan_len; i++){
//				cout<<tes[i]<<" "<<depan[i]<<'\n';
				if(tes[i] != depan[i]){
					p = false;
					break;
				}
			}
			//belakang
//			cout<<"belakang :"<<'\n';
			for(int i = tes_len - blkng_len,j = 0; j<blkng_len; i++,j++){
//				cout<<tes[i]<<" "<<blkng[j]<<'\n';
				if(tes[i] != blkng[j]){
					p = false;
					break;
				}
				
				
			}
			
			if(p){
				S.push_back(tes);
			}
			
			
		}
		
		
		int sze = S.size();
		for(int i = 0; i<sze; i++){
			cout<<S[i]<<'\n';
		} 
		
		
	} 
	
	
	
	
	
	
	return 0;
}
