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
const int N = 65;
int a[N], dp[N], m;

vector<map<int, int>> build(int s, int e, int d) {
	vector<map<int, int>> v(2);
	v[0][0] = 1;
	v[1][a[s]] = 1;
	for(int i = s+d;(i-e)*d<=0;i+=d) {
		map<int, int> mp = v[0];
		for(auto [k, cnt] : v[1]) {
			v[0][k] += cnt;
		}
		v[1].clear();
		for(auto [k, cnt] : mp) {
			v[1][(k+a[i])%m] += cnt;
		}
	}
	return v;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
	int n, ans=0;
	cin >> n >> m;
	rep(i,1,n) cin >> a[i];
	if(n == 1) {
		cout << 1 + (a[1]%m == 0);
		return 0;
	}
	vector<map<int, int>> dp1 = build(1,n>>1,1);
	vector<map<int, int>> dp2 = build(n,(n>>1)+1,-1);
	
	rep(q,0,1) {
		for(auto [k, cnt] : dp1[q]) {
			rep(j,0,1) {
				if(q==1 and j == 1) break;
				auto it = dp2[j].find((m-k)%m);
				if(it!=dp2[j].end()) {
					ans += cnt*(*it).se;
				}
			}
		}
	}
	cout << ans;
    return 0;
}


 
