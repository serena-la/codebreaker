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
#define tup array<int, 3>
const int M = 998244353;
int dp[(int)1e6 + 5][10];

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    rep(i,1,9) dp[1][i] = 1;
    rep(i,2,n) {
		rep(j,1,9) {
			dp[i][j] = dp[i-1][j];
			if(j-1 > 0) dp[i][j] += dp[i-1][j-1];
			if(j+1 < 10) dp[i][j] += dp[i-1][j+1];
			dp[i][j] %= M;
		}
	}
	int ans = 0;
	rep(i,1,9) ans += dp[n][i];
	ans %= M;
	cout << ans;
    return 0;
}

