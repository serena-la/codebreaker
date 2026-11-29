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
int pref[4];
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
	map<pii, int> mp;
	mp[{0, 0}]++;
	string s;
	cin >> s;
	int ans = 0;
	
	for(char c : s) {
		if(c == 'A') pref[0]++;
		else if(c == 'T') pref[1]++;
		else if(c == 'C') pref[2]++;
		else pref[3]++;
		ans += mp[{pref[0]-pref[1], pref[2]-pref[3]}];
		mp[{pref[0]-pref[1], pref[2]-pref[3]}]++;
	}
	
	cout << ans;
    return 0;
}

// number of A = T, and C = G in a sequence
