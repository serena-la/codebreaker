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


signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    vector<int> v(n);
    rep(i,0,n-1) cin >> v[i];
    sort(v.begin(), v.end());
    vi dp(n, 0);
    dp[1] = v[1] - v[0];
    if(n>=3) dp[2] = v[2] - v[0];
    
    rep(i,3,n-1) {
		dp[i] = dp[i-2] + v[i] - v[i-1];
		if(i-3 >= 1) dp[i] = min(dp[i-3] + v[i] - v[i-2], dp[i]);
	}
	cout << dp[n-1];
    return 0;
}
