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
	int n, id;
	cin >> n;
	vector<int> v(n);
	rrep(i,n-1,0) {
		cin >> v[i];
		if(v[i] == 1) id = i;
	}

	vi q;
	rep(i,id,n-1) {
		while((!q.empty()) and q.back()>v[i]) {
			q.pop_back();
		}
		q.pb(v[i]);
	}
	cout << q.size();
    return 0;
}


