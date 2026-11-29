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


signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, odd=0, even=0;
    cin >> n;
    rep(i,1,n) {
        int a;
        cin >> a;
        if(a%2 == 0) even++;
        else odd++;
    }
    cout << odd << ' ' << even;
    return 0;
}



 
