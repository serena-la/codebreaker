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
	int n, x;
	cin >> n >> x;
	vector<vi> v(2, vi(n));
	rep(i,0,1) rep(j,0,n-1) cin >> v[i][j];
	unordered_set<int> s;
	s.insert(0);
	rep(j,0,n-1) {
		unordered_set<int> s1;
		rep(i,0,1) {
			for(int u : s) {
				s1.insert(u + v[i][j]);
			}
		}
		s = move(s1);
	}
	cout << (s.count(x) ? "YES" : "NO");
    return 0;
}



 
