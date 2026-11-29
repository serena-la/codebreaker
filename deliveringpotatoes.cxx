#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,s,n) for(int i=s;i<=n;i++)
#define rrep(i,s,n) for(int i=s; i>=n; i--)
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair
#define tup array<int, 3>
vector<pii> v;
int n, k;
int dp[(int)2e5 + 5];
int dis(int id1, int id2) {
	return abs(v[id1].fi - v[id2].fi) 
		  + abs(v[id1].se - v[id2].se);
}

struct node{
	int l,r,m,val=0;
	node *nl, *nr;
	node(int _l, int _r) {
		l = _l;
		r = _r;
		m = (l+r)>>1;
		if(l<r) {
			nl = new node(l, m);
			nr = new node(m+1, r);
		}
	}
	
	void upd(int p, int v) {
		if(l==r) val = v;
		else {
			if(p <= m) nl->upd(p, v);
			else nr->upd(p, v);
			val = min(nl->val, nr->val);
		}
	}
	
	int qry(int ql, int qr) {
		ql = max(ql, 0LL);
		if(l>qr || r<ql) return LLONG_MAX;
		if(l==ql && r==qr) return val;
		return min(nl->qry(ql,min(qr,m)),
				   nr->qry(max(ql,m+1),qr));
	}
}*root = new node(0, 2e5 + 5);

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> k;
    rep(i,0,n) {
		int x, y;
		cin >> x >> y;
		v.pb(mp(x, y));
	}
	v.pb(v[0]);
	int ans = 0;
	rep(i,1,n+1) ans += dis(i-1, i);
	rep(i,1,n+1) {
		dp[i] = -dis(i-1, i) + dis(i-1,0) + dis(0,i);
		dp[i] += root->qry(i-k, i-1);
		root->upd(i, dp[i]);
	}
	
	cout << ans + dp[n+1];
    return 0;
}
// dp[i] = sum till that takes i
// dp[i] = -dis(i-1, i)+dis(i-1,0)+dis(0,i)
// rep(i,1,n+1) ans+=dis(i-1, i)
// dp[i] += min(i-1, i-k)


 
