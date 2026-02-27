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

bool comp1(pair<ll,ll> a , pair<ll,ll> b){
	return a.st > b.st;
}

bool comp(pair<ll,ll> a , pair<ll,ll> b){
	if(a.sc == b.sc){
		return a.st > b.st;
	}
	return a.sc < b.sc;
}
ll kol;
ll harga[99];
ll n,x,q;
vector<pair<ll,ll> > vec;
void solve(ll m){
	
	if(m < kol){
		cout<<0<<endl;
		return;
	}
	if(n == 0){
		cout<<0<<endl;
		return;
	}
	
	kol = 9223372036854775807;
	for(auto [u,v] : vec){
		if(u != 0)kol = min(kol,v);
	}
	if(m < kol){
		cout<<"1\n0\n0"<<endl;
		return;
	}
	
	/* sudah di filter corner case nya.
		berarti sekarang ada jaminan 
		setidaknya ada 1 selain 0, terus m setidaknya bisa selain nol
		bisa saja begini :
		0 6 1 7 m > 6
		1 6 0 7 m >= 6
4
99 98 4 5 6
19
9223372036854775807



9
50 51 52 53 54 55 56 57 58 59
499

9
50 51 52 53 54 55 50 57 58 59
499

9
50 51 52 53 54 55 50 57 58 59
494

3
99 6 7 8
10



	*/
	//check h[0] == min(h)
	//dan h[i] == min(h) i != 0
	ll elmin = 9223372036854775807;
	ll exc = 9223372036854775807;
	for(int i = 0; i<=n; i++){
		elmin = min(elmin,harga[i]);
	}
	
	
	
	if(harga[0] == elmin){
//		cout<<"Masuk ke kasus 0 base"<<endl;
		ll leng = (m-harga[1])/harga[0] + 1;
		ll idx = 1;
		for(int i = 1; i<=n; i++){
			if(harga[i] <= m){
//				cout<<harga[i]<<' ';
				if((m-harga[i])/harga[0] + 1 > leng){
					idx = i;
					leng = (m-harga[i])/harga[0] + 1;
				}else if((m-harga[i])/harga[0] + 1 == leng){
					if(i > idx)idx = i;
				}
			}
		}
//		cout<<endl;
		map<ll,ll> mp;
		vector< pair<ll,ll> > cek;
		mp[idx]++;
		mp[0] += ((m-harga[idx])/harga[0]);
		ll sisa = m - harga[idx] - harga[0]*mp[0];
		cek.pb({idx,1});
		if(mp[0] > 0)cek.pb({0,mp[0]}); 
//		for(auto [u,v] : mp)cout<<u<<' '<<v<<endl;
//		cout<<idx<<' '<<leng<<' '<<sisa<<endl;
		sort(cek.begin(),cek.end(), greater<pair<ll,ll> >());
		for(auto [u,v] : cek){
//			cout<<u<<' '<<v<<endl;
			bool ada = 0;
			do{
				ada = 0;
				for(int i = n; i>u; i--){
					if(abs(harga[i] - harga[u]) <= sisa && mp[u] > 0){
						ada = 1;
						if(harga[i] == harga[u]){
							ll k = mp[u];
							mp[u] -= k;
							mp[i] += k;
						}else{
							ll banyak = sisa / abs(harga[i] - harga[u]);
							if(banyak > mp[u])banyak = mp[u];
							ll pr = banyak * abs(harga[i] - harga[u]);
							sisa -= pr;
							mp[u] -= banyak;
							mp[i] += banyak;
						}
						break;
					}
				}
			}while(ada);
		}
//		cout<<"setelah upgrade"<<endl;
		vector< pair<ll,ll> > last;
		for(auto [u,v] : mp){
			if(v > 0)last.pb({u,v});
//			cout<<u<<' '<<v<<endl;
		}
		sort(last.begin(),last.end(),comp1);
//		cout<<"Sorted"<<endl;
		cout<<leng<<endl;
		ll times = 50;
		ll sz = last.size();
		for(auto [u,v] : last){
			for(int i = 1; i<=min(times,v); i++){
				cout<<u;	
			}times -= v;
//			debug;
		}cout<<endl;
		times = 50;
		string y = "";
		for(int i = sz-1; i>=0; i--){
			for(int j = 1; j<=min(times,last[i].sc); j++){
				y = (char)('0' + last[i].st) + y;
			}times -= last[i].sc;
		}
		cout<<y<<endl;
		return;
	}
	// croner case min w 0 != min w/o 0
//	cout<<"Masuk ke kasus base != 0"<<endl;
	ll leng = 0;
	ll idx = 1;
	map<ll,ll> mp;
	for(ll i = 1; i<=n; i++){
		if(m/harga[i] > leng){
			leng = m/harga[i];
			idx = i;
//			cout<<i<<' '<<leng<<endl;
		}else if(m/harga[i] == leng){
			
		}
	}
//	cout<<"Sudah"<<endl;
	mp[idx] += leng;
	vector< pair<ll,ll> > cek;
	cek.pb({idx,leng});
	ll sisa = m - harga[idx]*leng;
	// base = idx w length = leng
//	cout<<"Upgrade"<<endl;
	for(auto [u,v] : cek){
//		cout<<u<<' '<<v<<endl;
			bool ada = 0;
			do{
				ada = 0;
				for(int i = n; i>u; i--){
					if(abs(harga[i] - harga[u]) <= sisa && mp[u] > 0){
						ada = 1;
						if(harga[i] == harga[u]){
							ll k = mp[u];
							mp[u] -= k;
							mp[i] += k;
						}else{
							ll banyak = sisa / abs(harga[i] - harga[u]);
							if(banyak > mp[u])banyak = mp[u];
							ll pr = banyak * abs(harga[i] - harga[u]);
							sisa -= pr;
//							cout<<sisa<<' '<<banyak<<' '<<pr<<endl;
							mp[u] -= banyak;
							mp[i] += banyak;
						}
						break;
					}
				}
			}while(ada);
	}
//	cout<<"Upgrade Selesai"<<endl;
	vector< pair<ll,ll> > last;
	for(auto [u,v] : mp){
		if(v > 0)last.pb({u,v});
	}
	sort(last.begin(),last.end(),comp1);
//	cout<<"MP : "<<endl;for(auto [u,v] : mp) cout<<u<<' '<<v<<endl;
//	cout<<"Last : "<<endl;for(auto [u,v] : last) cout<<u<<' '<<v<<endl;
	cout<<leng<<endl;
	ll times = 50;
	ll sz = last.size();
	for(auto [u,v] : last){
		for(int i = 1; i<=min(times,v); i++){
			cout<<u;	
		}times -= v;
//		debug;
	}cout<<endl;
	times = 50;
	string y = "";
	for(int i = sz-1; i>=0; i--){
		for(int j = 1; j<=min(times,last[i].sc); j++){
			y = (char)('0' + last[i].st) + y;
		}times -= last[i].sc;
	}
	cout<<y<<endl;
	
}


int main(){
	
	cin>>n;
	ll m;
	forn(i,n+1){
		cin>>x;
		harga[i-1] = x;
		vec.pb({i-1,x});
	}
	sort(vec.begin(),vec.end(),comp);
	kol = vec[0].sc;
	
	for(auto [u,v] : vec){
		kol = min(kol,v);
//		cout<<u<<' '<<v<<endl;
	}
//	cin>>q;
	q = 1;
	while(q--){
		cin>>m;
		solve(m);
	}
	return 0;
}