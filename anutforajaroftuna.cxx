#include <bits/stdc++.h>
using namespace std;
#define rep(i,s,n) for(int i=s;i<=n;i++)
#define rrep(i,s,n) for(int i=s; i>=n; i--)
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair
#define tup array<int, 3>
const int N = 1e5;
pii dp[1005][(int)1e5 + 5];

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, sum = 0, k;
    cin >> n;
    vi a(n), b(n), c(n);
    rep(i,0,n-1) {
		cin >> a[i];
		sum += a[i];
	}
    rep(i,0,n-1) {
		cin >> b[i];
		c[i] = b[i];
	}
	sort(c.begin(), c.end(), greater<int>());
	rep(i,0,n-1) {
		if(i>0) c[i] += c[i-1];
		if(c[i] >= sum) {
			k = i + 1;
			break;
		}
	}
	rep(i,0,n-1) rep(j,0,N) dp[i][j] = {-k-1, -N};
	dp[0][b[0]] = mp(-1, a[0]);
	dp[0][0] = mp(0, 0);
	rep(i,1,n-1) {
		rep(s,0,N) {
			dp[i][s] = dp[i-1][s];
			if(s < b[i]) continue;
			dp[i][s] = max(dp[i][s], mp(dp[i-1][s-b[i]].fi-1, dp[i-1][s-b[i]].se + a[i]));
		}
	}
	
	int mx = 0;
	rep(i,sum,N) {
		if(dp[n-1][i].fi == -k) mx = max(mx, dp[n-1][i].se);
	}
	cout << k << ' ' << sum - mx;
    return 0;
}


//dp[i][s] = max(dp[i-1][s], mp(dp[i][s-b[i]].fi - 1, dp[i][s-b[i]].se + a[i]))

//dp[i][s] = considering till i so far
//dp[i][s] = {no. of jar chosen, max a[i]}

//s = capacity so far
//hence, minimize fi and maximize se
//can store fi as neg value for implementation
