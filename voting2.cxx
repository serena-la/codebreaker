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
const int D = 3e5 + 5;
int p[D], n[D];
int pref[D], suf[D];
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
	int d; cin >> d;
	rep(i,1,d) cin >> p[i];
	rep(i,1,d) cin >> n[i];
	
	vector<int> id(d+1);
	rep(i,1,d) id[i] = i;
	sort(next(id.begin()), id.end(), [&](int id1, int id2) {
		return p[id1]*2 + n[id1] > p[id2]*2 + n[id2];
	});
	
	rep(i,1,d) pref[i] = pref[i-1] + p[id[i]] + n[id[i]];
	rrep(i,d,1) suf[i] = suf[i+1] + p[id[i]];
	
	int lo = 1, hi = d, ans = -1;
	while(lo <= hi) {
		int mi = (lo + hi) >> 1;
		if(pref[mi] - suf[mi+1] > 0) {
			ans = mi;
			hi = mi - 1;
		} else lo = mi+1;
	}
	cout << ans;
    return 0;
}



