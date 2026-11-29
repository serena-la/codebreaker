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
const int L = LLONG_MAX;
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
	int n, m;
	cin >> n >> m;
	vi d(n + 5, L);
	d[1] = 0;
	vector<pii> adj[n+5];
	rep(i,0,m-1) {
		int u, v, w;
		cin >> u >> v >> w;
		adj[u].pb({w, v});
		adj[v].pb({w, u});
	}
	
	priority_queue<pii, vector<pii>, greater<pii>> pq;
	pq.push({0, 1});
	while(!pq.empty()) {
		int w = pq.top().fi, nd = pq.top().se;
		pq.pop();
		if(w > d[nd]) continue;
		for(pii nx : adj[nd]) {
			if(nx.fi + d[nd] < d[nx.se]) {
				d[nx.se] = nx.fi + d[nd];
				pq.push({d[nx.se], nx.se});
			}
		}
	}
	cout << (d[n] == L ? -1 : d[n]);
    return 0;
}



 
