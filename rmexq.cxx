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
const int N = 3e5 + 5;
int n;
vi v(N);

struct node{
	int l,r,m,val;
	node *nl, *nr;
	node(int _l, int _r) {
		l = _l;
		r = _r;
		m = (l+r)>>1;
		if(l<r) {
			nl = new node(l, m);
			nr = new node(m+1, r);
			val = min(nl->val, nr->val);
		} else val = v[l];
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
		if(l>qr || r<ql) return LLONG_MAX;
		if(l==ql && r==qr) return val;
		return min(nl->qry(ql,min(qr,m)),
				   nr->qry(max(ql,m+1),qr));
	}
}*root;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int q;
	cin >> n >> q;
	rep(i,1,n) cin >> v[i];
	v[0] = n;
	root = new node(0, n);
	while(q--) {
		int t, a, b;
		cin >> t >> a >> b;
		if(t == 1) {
			root->upd(a, v[b]);
			root->upd(b, v[a]);
			swap(v[a], v[b]);
		} else {
			cout << min(root->qry(0,a-1), root->qry(b+1,n)) << "\n";
		}
	}
    return 0;
}



 
