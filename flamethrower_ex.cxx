#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,s,n) for(int i=s;i<=n;i++)
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define eb emplace_back
#define fi first
#define se second
#define tup array<int, 3>


signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, k;
    cin >> n >> k;
    int ans = 0;
    vi pref(n+1);
    pref[0] = 0;
    rep(i,1,n) {
		int c;
		cin >> c;
		pref[i] = pref[i-1] + c;
	}
	
	deque<int> dq;
	dq.push_back(0);
	rep(i,1,n) {
		while((!dq.empty()) and pref[dq.back()] >= pref[i]) dq.pop_back();
		dq.push_back(i);
		while((!dq.empty()) and dq.front() < i-k) dq.pop_front();
		if(!dq.empty()) ans = max(ans, pref[i] - pref[dq.front()]);
	}
	cout << ans;
    return 0;
}

 
