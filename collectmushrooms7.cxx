#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,s,n) for(int i=s;i<=n;i++)
#define rrep(i,s,n) for(int i = s; i>=n; i--)
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define mp make_pair
#define fi first
#define se second
#define tup array<int, 3>
#define db(x) cerr << #x << " = " << x << "\n";

void clash() {
	cout << -1;
	exit(0);
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
	int n;
	cin >> n;
	vi s(n, -1); // status of i
	vi link[n];
	//-1 undetermined
	//0 must be 0
	//1 either 0 or 1. but with a link to another nod that either must be 1
	//2 must be 1
	
	//interval set of 0
	set<pii> set0;
	
	rep(i,0,n-1) {
		int a; cin >> a;
		if (a == -1) continue;
		int l = i - a, r = i + a;
		
		//check update 1 for le and ri
		if(l < 0 and r>=n) clash();
		if(l == r) {
			s[i] = 2;
		} else {
			if(l < 0 or r >= n) {
				if(l < 0) s[r] = 2;
				else s[l] = 2;
			} else {
				s[l] = 1; s[r] = 1;
				link[l].pb(r);
				link[r].pb(l);
			}
		}
		
		//update (l++ and ri--)
		l++; r--;
		if(l > r) continue;
		l = max(l, 0LL);
		r = min(r, n-1);
		vector<pii> to_erase;
		auto it = set0.upper_bound({l, 0});
		if(it != set0.begin()) it--;
		int le = l, ri = r;
		while(it!=set0.end()) {
			int pl = (*it).fi, pr = (*it).se;
			if(pl > r) break;
			if(pr < l) {
				it++;
				continue;
			}
			to_erase.pb({pl, pr});
			le = min(le, pl);
			ri = max(ri, pr);
			it++;
		}
		for(auto p : to_erase) set0.erase(set0.find(p));
		set0.insert({le, ri});
	}
	
	for(auto [l, r] : set0) {
		rep(i,l,r) {
			if(s[i] == 2) clash();
			s[i] = 0;
		}
	}
	
	vi res(n, 0);
	rep(i,0,n-1) {
		if(s[i] != 0) res[i] = 1;
	}
	rep(i,0,n-1) {
		if(res[i] == 1) continue;
		for(int u : link[i]) {
			if(res[u] == 0) clash();
		}
	}
	for(int u : res) cout << u << ' ';
    return 0;
}



 
