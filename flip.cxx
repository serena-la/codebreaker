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
const int N = 1005;
const int L = 1e9 + 5;
vector<pii> adj[N];
vector<vector<int>> dis(N, vector<int>(N, L));
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
	int n, m ,l;
	cin >> n >> m >> l;
	rep(i,1,m) {
		int u, v, w;
		cin >> u >> v >> w;
		adj[u].pb({v, w});
		adj[v].pb({u, -w});
	}
	
	dis[1][0] = 0;
	queue<tup> q;
	q.push({1, 0, 0});
	// {i, flip, par}
	while(!q.empty()) {
		tup p = q.front();
		q.pop();
		for(pii nx : adj[p[0]]) {
			int flip = p[1] + (nx.se < 0);
			if(flip > m or nx.fi == p[2]) continue;
			if(dis[nx.fi][flip] <= dis[p[0]][p[1]] + abs(nx.se)) continue;
			dis[nx.fi][flip] = dis[p[0]][p[1]] + abs(nx.se);
			q.push({nx.fi, flip, p[0]});
		}
	}
	rep(i,0,m) {
		if(dis[n][i] <= l) {
			cout << i;
			return 0;
		}
	}
	cout << -1;
    return 0;
}



 
