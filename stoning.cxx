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
int n, k;
vector<pii> v;

vi permute(int le, int ri) {
	vi res = {0};
	if(le > ri) return res;
	rep(i,le,ri) {
		vi temp;
		for(int j : res) {
			temp.pb(j + v[i].fi);
			temp.pb(j + v[i].se);
		}
		res = move(temp);
	}
	sort(res.begin(), res.end());
	return res;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> k;
    v.resize(n);
    rep(i,0,n-1) cin >> v[i].fi >> v[i].se;
    int u = n/2;
    vi v1 = permute(0,u);
    vi v2 = permute(u+1,n-1);

    int ans = v1[0] + v2[0];
    rep(r,0,(int)v2.size() - 1) {
		auto it = lower_bound(v1.begin(), v1.end(), k-v2[r]);
		if(it != v1.begin()) {
			it--;
			ans = max(ans, (*it) + v2[r]);
		}
	}
	cout << (ans < k ? ans : -1);
    return 0;
}



 
