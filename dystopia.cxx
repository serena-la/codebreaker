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
int ans;
const int N = 2e5 + 5;
int par[N], sz[N], res[N];
int func(int a) {
    return (a*(a-1))>>1;
}
int fpar(int u) {
    if(par[u] == u) return u;
    return par[u] = fpar(par[u]);
}

void onion(int a, int b) {
    a = fpar(a);
    b = fpar(b);
    if(a==b) return;
    if(sz[a] < sz[b]) swap(a, b);
    par[b] = a;
    ans -= func(sz[a]) + func(sz[b]);
    sz[a] += sz[b];
    ans += func(sz[a]);
}
signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, m;
    cin >> n >> m;
    rep(i,1,n) {
        par[i] = i; sz[i] = 1;
    }
    vector<tup> ed(n-1);
    rep(i,0,n-2) {
        int a,b,w;
        cin >> ed[i][1] >> ed[i][2] >> ed[i][0];
    }
    sort(ed.begin(), ed.end());
    vector<pii> vec(m);
    rep(i,0,m-1) {
        cin >> vec[i].fi;
        vec[i].se = i;
    }
    sort(vec.begin(), vec.end());
    ans = 0;
    int id = 0;
    for(pii p : vec) {
        rep(i,id,n-2) {
            if(ed[i][0] > p.fi) {
                id = i;
                break;
            }
            onion(ed[i][1], ed[i][2]);
        }
        res[p.se] = ans;
    }
    rep(i,0,m-1) cout << res[i] << ' ';
    return 0;
}



 
