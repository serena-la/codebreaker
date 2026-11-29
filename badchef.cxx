#include <bits/stdc++.h>
using namespace std;
#define rep(i,s,n) for(int i=s;i<=n;i++)
#define rrep(i,s,n) for(int i=s; i>=n; i--)
#define vi vector<int>
#define pb push_back
#define eb emplace_back
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair
#define tup array<int, 3>

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, t;
    cin >> n >> t;
    vector<tup> vec;
    rep(i,1,n) {
		int s, c;
		cin >> s >> c;
		vec.pb({s, c, i});
	}
	vector<vi> bucket(t+1); // tastiness with cost i
	vector<pii> cost(2*t + 5, mp(INT_MAX, 0));
	cost[0] = {0, 0};
	bucket[0].pb(0);
	rep(i,0,t) {
		while(!bucket[i].empty()) {
			int u = bucket[i].back();
			bucket[i].pop_back();
			if(i > cost[u].fi) continue;
			for(tup tu : vec) {
				int ns = u + tu[0];
				int nc = i + tu[1];
				if(ns < 0 or ns > 2*t or nc > t) continue;
				if(nc < cost[ns].fi) {
					cost[ns] = mp(nc, tu[2]);
					bucket[nc].pb(ns);
				}
			}
		}
		
	}
	
	int cur = t;
	vi ans;
	while(cur > 0) {
		ans.pb(cost[cur].se);		
		cur -= vec[cost[cur].se-1][0];
	}
	cout << ans.size() << "\n";
	for(int i : ans) cout << i << ' ';
    return 0;
}
//dial algo from 1 to T
//cost[2T] - cost to reach T


