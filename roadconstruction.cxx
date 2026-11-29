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
int cur, cnt;
int par[(int)1e5 + 5], sz[(int)1e5+5];
int fpar(int a) {
	if(a == par[a]) return a;
	return par[a] = fpar(par[a]);
}

void onion(int a, int b) {
	a = fpar(a);
	b = fpar(b);
	if(a==b) return;
	if(sz[a] < sz[b]) swap(a, b);
	par[b] = a;
	sz[a] += sz[b];
	cur = max(cur, sz[a]);
	cnt--;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
	int n, m;
	cin >> n >> m;
	cnt = n; cur = 1;
	rep(i,1,n) {
		sz[i] = 1; par[i] = i;
	}
	while(m--) {
		int a, b;
		cin >> a >> b;
		onion(a, b);
		cout << cnt << ' ' << cur << "\n";
	}
    return 0;
}



 
