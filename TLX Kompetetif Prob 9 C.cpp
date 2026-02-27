#include<bits/stdc++.h>
using namespace std;

vector<int> graf[10050];
vector<int> tes;
bool visited[10099] = {0}; 
map<string, int> mm;
map<int, string> kode;

bool dfs(int start, int target){
//	cout<<"masuk ";
	if(start == target){
//		cout<<" hey sampai mi";
		tes.push_back(start);
		return 1;
	}else if(graf[start].size() == 0 && start != target){
		return 0;
	}else{
//		cout<<"kerja ko ";
		tes.push_back(start);
		int sz = graf[start].size();
		bool u = 0;
//		cout<<start<<' ';
		for(int i =0; i<sz; i++){
			
			u = dfs(graf[start][i],target);
			if(u){
				break;
			}
			
		}
		
		if(u){
			return 1;
		}else{
			tes.pop_back();
			return 0;
		}
		
		
	}
	
	
	
}

int main(){
	
	

	int n,m;
	cin>>n>>m; // m banyak edge
	
	pair<string,string> edge[m+2];
	
	string t,y;
	
	for(int i = 1; i<=m; i++){
		cin>>edge[i].first>>edge[i].second;
		mm[edge[i].first] = 0;
		mm[edge[i].second] = 0;
	}
	
	cin>>t>>y;
	mm[t] = 0;
	mm[y] = 0;
	
	
	map<string, int>::iterator it;
	map<int, string>::iterator ite;
	
	int ioi = 1;
	for (it = mm.begin(); it != mm.end(); it++, ioi++){
		it->second = ioi;
		kode[ioi] = it->first;
//		cout << it->first<< ':'<< it->second<<endl;
	}
	
//	for (ite = kode.begin(); ite != kode.end(); ite++){
//		cout << ite->first<< ':'<< ite->second<<endl;
//	}
	
	
	for(int i = 1; i<=m; i++){
		graf[mm[edge[i].first]].push_back(mm[edge[i].second]);
	}
//	for(int i = 1; i<=ioi; i++){
//		int huh = graf[i].size();
//		cout<<"graf "<<i<<" : ";
//		for(int j = 0; j<huh; j++){
//			cout<<graf[i][j]<<' ';
//		}
//		cout<<'\n';
//	}
	
	
	
	//sebanyak ioi jenis atau n? lebih dipercaya ioi
//	cout<<mm[t]<<' '<<mm[y]<<"\n";
	bool kk = dfs(mm[t],mm[y]);
	if(kk){
		int iu = tes.size();
		for(int i = 0; i<iu; i++){
			cout<<kode[tes[i]]<<'\n';
		}
		return 0;
	}else{	
		tes.clear();
	}
	kk = dfs(mm[y],mm[t]);
	if(kk){
		int iu = tes.size();
		for(int i = 0; i<iu; i++){
			cout<<kode[tes[i]]<<'\n';
		}
		return 0;
	}else{
		cout<<"TIDAK MUNGKIN";
		return 0;
	}
	
}


/*


9 7
a b
b c
b d
erpan ian
gopal ian
ian amogus
ian sus





*/
