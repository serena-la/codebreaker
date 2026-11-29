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


signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int l, n;
    cin >> l >> n;
    vector<pii> v(n);
    rep(i,0,n-1) {
		int a, b;
		cin >> a >> b;
		v[i].fi = a-b;
		v[i].se = a+b;
	}
    sort(v.begin(), v.end());
    int cv = 0, ans = 0;
    int id = 0;
    while(cv < l) {
		int cur = cv;
		while(id < n and v[id].fi <= cv) {
			cur = max(cur, v[id].se);
			id++;
		}
		if(cur == cv) {
			cout << -1; return 0;
		}
		ans++;
		cv = cur;
	}
    cout << ans;
    return 0;
}

