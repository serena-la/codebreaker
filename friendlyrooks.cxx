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
#define mp make_pair
#define tup array<int, 3>

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, m, k, ans = 0;
    cin >> n >> m >> k;
    vector<tup> can;
    vector<int> row(m+1, 0);
    int a[k], b[k], c[k];
    rep(i,0,k-1) cin >> a[i] >> b[i] >> c[i];
    
    rep(i,1,n) {
		int le = 1, ri = m;
		rep(j,0,k-1) {
			if(b[j] < 0) {
				if((c[j]-a[j]*i) % b[j] == 0) {
					le = max(le,(c[j]-a[j]*i)/b[j]);
				} else {
					le = max(le, (c[j]-a[j]*i)/b[j] + 1);
				}
			} else if(b[j] > 0) {
				ri = min(ri, (c[j]-a[j]*i)/b[j]);
			} else {
				if(a[j] * i <= c[j]) continue;
				ri = 0;
			}
		}
		if(le <= ri) can.pb({le, ri, i});
	}
	sort(can.begin(), can.end(),[&](tup t1, tup t2) {
		if(t1[1] != t2[1]) return t1[1] < t2[1];
		return t1[0] < t2[0];
	});
	//for(tup t : can) cout << t[0] << ' ' << t[1] << ' ' << t[2] << endl;
	set<int> s;
	rep(i,1,m) s.insert(i);
	
	for(tup t : can) {
		auto it = s.lower_bound(t[0]);
		if(it!=s.end() and (*it) <= t[1]) {
			ans++;
			row[*it] = t[2];
			s.erase(it);
		}
	}
	
	cout << ans << "\n";
    rep(i,1,m) {
		if(row[i] == 0) continue;
		cout << row[i] << ' ' << i << "\n";
	}
    return 0;
}


