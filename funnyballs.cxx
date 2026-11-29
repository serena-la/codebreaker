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
	int n,k;
	cin >> n >> k;
	vector<pii> v(n);
	rep(i,0,n-1) {
		cin >> v[i].fi;
		v[i].se = i+1;
	}
	sort(v.begin(), v.end(), greater<pii>());
	int ans = 0;
	vector<int> id(k);
	rep(i,0,k-1) {
		ans += v[i].fi;
		id[i] = v[i].se;
	}
	sort(id.begin(), id.end());
	cout << ans << "\n";
	rep(i,0,(int)(id.size()-2)/2) {
		cout << id[i] << ' ' << id[k-1-i] << ' ';
	}
	if(id.size() % 2 == 1) cout << id[(int)id.size()/2];
    return 0;
}


 
