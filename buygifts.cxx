#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,s,n) for(int i=s;i<=n;i++)
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define mp make_pair
#define eb emplace_back
#define fi first
#define se second
#define tup array<int, 3>
int n, m;
vector<vi> p;
vi mx;

bool check(int mi) {
	rep(i,0,m-1) if(mx[i] < mi) return 0;
	rep(i,0,n-1) {
		int cnt = 0;
		rep(j,0,m-1) {
			if(p[i][j] >= mi) cnt++;
		}
		if(cnt > 1) return 1;
	}
	return 0;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    p.resize(n);
    mx.resize(m);
    rep(i,0,n-1) p[i].resize(m);
    rep(i,0,n-1) {
		rep(j,0,m-1) {
			cin >> p[i][j];
			mx[j] = max(mx[j], p[i][j]);
		}
	}
	
	int l = 1, r = 1e9, ans = 0;
	while(l <= r) {
		int mi = (l + r) >> 1;
		if(check(mi)) {
			ans = mi;
			l = mi+1;
		} else r = mi-1;
	}
	cout << ans;
    return 0;
}



 
