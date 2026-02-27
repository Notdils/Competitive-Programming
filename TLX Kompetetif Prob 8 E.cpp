#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin>>n;
	vector<int> a;
	for(int i  = 0, k; i<n; i++){
		cin>>k;
		a.push_back(k);
	}
	long long sum = 0, i = 0;
	int z = n;
	
	if(z == 1){
		cout<<0;
		return 0;
	}
	
	if(z == 2){
		cout<<min(a[i],a[i+1]);
		return 0;
	}
	
	while(true){
	
//		cout<<"i = "<<i<<" -  z = "<<z<<" // ";
//		int sz = a.size();
//		for(int j = 0; j<sz; j++)cout<<a[j]<<" ";
//		cout<<'\n';
		
		if(z == 1){
			break;
		}
		
		if(i == 0){
			
			if(a[i] > a[i+1]){
				
				i++;
				
			}else if(a[i] <= a[i+1]){
				
				sum += a[i+1];
				a.erase(a.begin());
				z--;       
				
			}
			
		}else if(i == z-1){
			
			if(a[i] > a[i-1]){
				// ... 2 3
				
				i--;
				
			}else if(a[i] <= a[i-1]){
				// ... 4 3
				// ... 3 3
				
				sum += a[i-1];
				a.erase(a.begin() + i);
				i--;
				z--;
				
			}
			
			
		}else{
			
			if(a[i-1] >= a[i] && a[i] <= a[i+1]){
				// ... 2 3 4 ...
				// ... 2 3 3 ...
				// ... 3 3 4 ...
				// ... 3 3 3 ...
				
				sum += min(a[i-1],a[i+1]);
				a.erase(a.begin() + i);
				z--;
				
			}else if(a[i-1] >= a[i] && a[i] > a[i+1]){
				// ... 3 2 1 ...
				// ... 2 2 1 ...
				
				i++;
							
			}else if(a[i-1] < a[i] && a[i] <= a[i+1]){
				// ... 2 3 3 ...
				// ... 2 3 4 ... 
				
				i--;
				
			}else if(a[i-1] < a[i] && a[i] > a[i+1]){
				// ... 2 3 2 ...
				
				i--;
				
			}
			
			
		}
		
		
	}
	
	cout<<sum;
	
	//HAHAHHAHA 400+ ms wkwkkwkwkwk
	
	
	return 0;
}
