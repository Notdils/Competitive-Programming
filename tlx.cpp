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

ll n,q,k,u,v;
ll parent[124000];
ll tingkat[124000];

int find(int x){
	
	if(parent[x] == x)return x;
	int res = find(parent[x]);
	parent[x] = res;
	return res;
}

void unionbytingkat(int i, int j) {
 
    int irep = find(i);
 
    int jrep = find(j);
 
    if (irep == jrep)
        return;
     
    int itingkat = tingkat[irep];
 
    int jtingkat = tingkat[jrep];

    if (itingkat < jtingkat) {
 
        parent[irep] = jrep;
    }
 
    else if (jtingkat < itingkat) {
 
       
        parent[jrep] = irep;
    }
 
    else {
 
        
        parent[irep] = jrep;
        tingkat[jrep]++;
    }
}

void unite(int x, int y){
	int xpar = find(x);
	int ypar = find(y);
	parent[xpar] = ypar;
}

int main(){
	forn(i,123999)parent[i-1] = i-1;
	forn(i,123999)tingkat[i-1] = 1;
	cin >> n >> q;
	forn(i,q){
		cin >> k >> u >> v;
		if(k == 1){
			unionbytingkat(u,v);
		}else{
			if(find(u) == find (v)){
				cout<<"Y\n";
			}else cout<<"T\n";
		}
	}
	
}