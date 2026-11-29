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
	int n, q;
	cin >> n >> q;
	string s;
	cin >> s;
	while(q--) {
		char c; int x;
		cin >> c >> x;
		x--;
		if(c == 'H') {
			if(s[x]=='+') s[x] = '0';
			else if(s[x]=='0') s[x] = '+';
			else if(s[x]=='-') s[x] = '1';
			else s[x] = '-';
		} else if (c == 'X') {
			if(s[x] == '0') s[x] = '1';
			else if(s[x] == '1') s[x] = '0';
		} else {
			if(s[x] == '-') s[x] = '+';
			else if(s[x]=='+') s[x] = '-';
		}
	}
	cout << s;
    return 0;
}



 
