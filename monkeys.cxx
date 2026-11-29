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

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
	int n, k, ans = 0;
	cin >> n >> k;
	vi pos(n); map<int, int> mp, mp1;
	rep(i,0,n-1) {
		cin >> pos[i];
	}
	string s; cin >> s;
	vi idx[2]; //[L or R][0 or 1 mod 2];
	rep(i,0,n-1) {
		if(s[i]=='L') {
			idx[pos[i]%2].pb(pos[i]);
			mp1[pos[i]]++;
		} else mp[pos[i]]++;
	}
	for(auto [val, u] : mp) ans += (u*(u-1))>>1;
	for(auto [val, u] : mp1) ans += (u*(u-1))>>1;
	rep(i,0,1) sort(idx[i].begin(), idx[i].end());
	rep(i,0,n-1) {
		if(s[i] == 'L') continue;
		int u = pos[i] % 2;
		auto it = upper_bound(idx[u].begin(),
		idx[u].end(), pos[i] + 2*k);
		auto it0 = lower_bound(idx[u].begin(), 
		idx[u].end(), pos[i]);
		ans += distance(it0, it);
	}
	cout << ans;
    return 0;
}



 
