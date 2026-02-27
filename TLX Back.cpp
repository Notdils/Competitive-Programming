#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define sc second
#define st first
#define forn(i,n) for(int (i) = 1; i<= int (n); i++)
// Hati-hati kalau mau ngeflush tapi endl jadi nya '\n'
#define endl '\n'
#define debug cout<<"Here\n"
#define flushmanual ios_base::sync_with_stdio(false); cin.tie(NULL)
using namespace std;

ll n,m;
ll arr[263000];

ll lower(){
	ll left = 1, right = 1152921504606846976;
	ll mid = (left + right)/2;
	ll hasil = 0;
	bool ada = 0;
	while(left <= right){
		
		mid = (left + right)/2;
//		cout<<left << ' '<< right << ' '<<mid<<endl;
		hasil = 0;
		forn(i,n)hasil += mid/arr[i];
		if(hasil == m)ada = 1;
		if(left == right){
			break;
		}
		
		
		if(hasil > m){
			right = mid-1;
		}else if(hasil < m){
			left = mid+1;
		}else if(hasil == m){
			right = mid;
			ada = 1;
		}
		
	}
	if(!ada)return 0;
	else return mid;
}

ll upper(){
	ll left = 1, right = 1152921504606846976;
	ll mid = (left + right)/2;
	ll hasil = 0;
	bool ada = 0;
	while(left <= right){
		
		mid = (left + right+1)/2;
//		cout<<left << ' ' << right << ' '<< mid<<endl;
		hasil = 0;
		forn(i,n)hasil += mid/arr[i];
		if(hasil == m)ada = 1;
		
		if(left == right){
			break;
		}
		
		
		if(hasil > m){
			right = mid-1;
		}else if(hasil < m){
			left = mid+1;
		}else if(hasil == m){
			left = mid;
			ada = 1;
		}
		
		
		
	}
	if(!ada)return 0;
	else return mid;
	
}

int main(){
	cin>>n>>m;
	
	forn(i,n)cin>>arr[i];
	ll low = lower(), up = upper();
//	cout<<low<< ' ' <<up<<endl;
	if(up == 0 || low == 0){
		cout<<0;
		return 0;
	}
	
	cout<<up-low+1<<endl;
	return 0;
}