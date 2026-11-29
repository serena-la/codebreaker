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
#define tup array<int, 5>
#define db(x) cerr << #x << " = " << x << "\n";
int h,w,a,b,r;
const int N = 155;
const int L = 1e9 + 5;
int g[N][N], d[N][N][4][4];
char col[N][N];
bool vst[N][N][4][4];
int dh[] = {-1,0,1,0};
int dw[] = {0,1,0,-1};

struct comp{
	bool operator() (tup t1, tup t2) const {
		return t1[2] > t2[2];
	}
};

bool check(int mi) {
	rep(i,0,h-1) {
		rep(j,0,w-1) {
			rep(k,0,3) rep(h,0,3) {
				d[i][j][k][h] = L;
				vst[i][j][k][h] = 0;
			}
		}
	}
	d[a][b][0][0] = 0;
	priority_queue<tup, vector<tup>, comp> pq;
	//reach h,w in x with count r b
	pq.push({a,b,0,0,0});
	vst[a][b][0][0] = 1;
	while(!pq.empty()) {
		tup t = pq.top();
		pq.pop();
		int dir;
		if(col[t[0]][t[1]] == 'R') {
			dir = (g[t[0]][t[1]] + t[3])%4;
			t[4] = (t[4] + 1)%4;
		}
		else {
			dir=(g[t[0]][t[1]] + t[4]) % 4;
			t[3] = (t[3] + 1)%4;
		}
		rep(i,0,3) {
			int h1 = t[0] + dh[i];
			int w1 = t[1] + dw[i];
			if(h1<0 or h1>=h or w1<0 or w1>=w) continue;
			int nd = t[2] + (dir == i ? 1 : mi);
			if(d[h1][w1][t[3]][t[4]] < nd) continue;
			if(d[h1][w1][t[3]][t[4]] == nd and vst[h1][w1][t[3]][t[4]]) continue;
			d[h1][w1][t[3]][t[4]] = nd;
			pq.push({h1,w1,nd,t[3],t[4]});
			vst[h1][w1][t[3]][t[4]] = 1;			
		}
	}
	
	rep(i,0,h-1) {
		rep(j,0,w-1) {
			bool ok = 0;
			rep(k,0,3) rep(h,0,3) if(d[i][j][k][h] < r) ok = 1;
			if(!ok) return false;
		}
	}
	return true;
}

signed main() { 
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
	cin >> h >> w >> a >> b >> r;
	rep(i,0,h-1) {
		rep(j,0,w-1) {
			char c;
			cin >> c;
			if(c=='^') g[i][j] = 0;
			else if(c=='>') g[i][j]=1;
			else if(c=='v') g[i][j] = 2;
			else g[i][j] = 3;
		}
	}
	rep(i,0,h-1) {
		rep(j,0,w-1) cin >> col[i][j];
	}
	if(check(L)) {
		cout << -2;
		return 0;
	}
	int le=0,ri=L,ans=-1;
	while(le <= ri) {
		int mi = (le + ri) >> 1;
		if(check(mi)) {
			ans = mi;
			le = mi+1;
		} else ri=mi-1;
	}
	cout << ans;
    return 0;
}

// bfs around
// follow direction +1 else +k
// current color = R -> cr, cb+1
// else cr+1, cb

