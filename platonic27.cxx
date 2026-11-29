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
const int N = 1e5 + 5;
int dp[N];
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
	int n;
	cin >> n;
	vector<int> v(N,0);
	rep(i,1,n) {
		int a; cin >> a;
		v[a] += a;
	}
	dp[1] = v[1];
	
	rep(i,2,N-1) {
		dp[i] = max(dp[i-1], dp[i-2] + v[i]);
	}
	cout << dp[N-1];
    return 0;
}



 
