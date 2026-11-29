#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,s,n) for(int i=s;i<=n;i++)
#define vi vector<int>
#define pb push_back
#define pf push_front
#define pii pair<int,int>
#define eb emplace_back
#define fi first
#define se second
#define tup array<int, 3>

const int N = 2e5 + 5;

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    //freopen("in.txt","r",stdin);
    //freopen("out.txt","w",stdout);
    int n, x;
    cin >> n >> x;
    vector<int> cost[2];
    rep(i,0,n-1) {
        int t, c;
        cin >> t >> c;
        t = 1 - t;
        cost[t].pb(c);
    }
    rep(i,0,1) sort(cost[i].begin(), cost[i].end());
    
    int sz0=0,sz1=0;
    vector<vi> pref(2, vector<int>(N,0));
    if((int)cost[0].size()!=0) {
        sz0 = cost[0].size();
        pref[0][0] = cost[0][0];
        rep(i,1,sz0-1) {
            pref[0][i] = pref[0][i-1] + max(0LL, cost[0][i] - i);
        }
    }
    
    int mx=0;
    if((int)cost[1].size()!=0) {
        sz1 = cost[1].size();
        pref[1][0] = cost[1][0];
        mx = (cost[1][0] <= x);
        rep(i,1,sz1-1) {
            pref[1][i] = pref[1][i-1] + cost[1][i];
            if(pref[1][i] <= x) mx = i+1;
        }
    } else {
		rep(i,0,sz0-1) if(pref[0][i] <= x) mx=i+1;
	}
	
    rep(i,0,sz0-1) {
        if(pref[0][i] > x) break;
        int left = x-pref[0][i];
        auto it = upper_bound(cost[1].begin(),
        cost[1].end(), i+1);
        int ind = distance(cost[1].begin(),it);
        
        int lo = ind, hi = sz1-1;
        int res = ind-1;
        while(lo <= hi) {
            int mi = (lo + hi)>>1;
            if(pref[1][mi]-(ind>0?pref[1][ind-1]:0)
            -(i+1)*(mi-ind+1) <= left) {
                res = mi;
                lo = mi+1;
            } else {
                hi = mi - 1;
            }
        }
        mx = max(mx, i+res+2);
    }
    cout << mx;
    return 0;
}


 
