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
int dp[505][505];

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
	int n, m;
	cin >> n >> m;
	rep(i,1,n) {
		int w, v;
		cin >> w >> v;
		
		rep(j,0,m) {
			dp[i][j] = dp[i-1][j];
			if(j>=w) dp[i][j] = max(dp[i][j], dp[i-1][j-w] + v);
		}
	}
	cout << *max_element(dp[n], dp[n] + m+1);
    return 0;
}

