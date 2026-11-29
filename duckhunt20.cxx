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
int dp[(int)2e5 + 5][2];

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n; cin >> n;
    vi v(n+5);
    rep(i,1,n) cin >> v[i];
	
	dp[1][0]=v[1]; dp[1][1]=-v[1];
    rep(i,2,n) {
		dp[i][0] = max(dp[i-1][1]-v[i],
				       dp[i-1][0]+v[i]);
		dp[i][1] = max(dp[i-1][0]-v[i],
		dp[i-1][1]+v[i]);
	}
	cout << dp[n][0];
    return 0;
}



 
