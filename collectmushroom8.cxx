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
const int N = 2e5 + 5;
vi child[N];
int c[N], sum[N];

void dfs(int u) {
	for(int nx : child[u]) {
		dfs(nx);
		c[u] += c[nx] + 1;
		sum[u] += sum[nx] + c[nx] + 1;
	}
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
	int n; cin >> n;
	rep(i,2,n) {
		int p; cin >> p;
		child[p].pb(i);
	}
	dfs(1);
	rep(i,1,n) cout << sum[i] << ' ';
    return 0;
}



 
