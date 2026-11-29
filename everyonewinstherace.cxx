#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,s,n) for(int i=s;i<=n;i++)
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define eb emplace_back
#define fi first
#define se second
#define tup array<int, 3>
int n, m;
vi v;
vector<pii> vec;
bool check(int mi) {
	sort(vec.begin(), vec.end(), [&](pii p1, pii p2) {
		return (__int128)(mi-p1.fi) * (m-p2.se) < 
			(__int128) (mi-p2.fi) * (m - p1.se);
	});
	rep(i,0,n-1) {
		if((__int128)v[i]*(m-vec[i].se) < mi - vec[i].fi) return 0;
	}
	return 1;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
	v.resize(n); 
	vec.resize(n);
    rep(i,0,n-1) cin >> v[i];
    rep(i,0,n-1) cin >> vec[i].fi;
    rep(i,0,n-1) cin >> vec[i].se;
    sort(v.begin(), v.end());
    int le = 0, ri = LLONG_MAX;
    int ans;
    while(le <= ri) {
		int mi = (le + ri) >> 1;
		if(check(mi)) {
			ans = mi;
			le = mi+1;
		} else ri = mi-1;
	}
    cout << ans;
    return 0;
}



 
