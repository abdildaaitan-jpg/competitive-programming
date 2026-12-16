#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
#define sz(v) ((int)v.size())
// #define int ll
#define se second
#define fi first
#define upb upper_bound
#define lwb lower_bound
#define pb push_back
#define pf push_front
#define ppb pop_back
#define ppf pop_front
#define eb emplace_back
#define pofik continue
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
// #define get(v,n) get<n>(v)
using namespace std;
const ll maxn = (ll) 1e18;
const ll MOD = 1e9 + 7;
const ld pi = acos(-1);
int gcd(int a, int b) {if (b == 0) return a; return gcd(b, a % b);}
int lcm(int a, int b) {return a / gcd(a, b) * b;}
int binpow(int a, int b) {
    int res = 1; 
    while (b > 0) { if (b & 1) res = (res * a) % MOD; a = (a * a) % MOD; b /= 2; }
    return res;
}
void up(int &x, int y) { x = max(x, y); return; }
void down(int &x, int y) { x = min(x, y); return; }

int n, m, ans = 0;
vector < vector < int >> g;
queue < int > q;
vector < bool > used;
vector < int > dp;

void bfs() {
    vector < int > indeg(n + 1, 0);
    
    for (int i = 1; i <= n; i++) {
        for (int to: g[i]) indeg[to]++;
    }

    for (int i = 1; i <= n; i++) {
        if (indeg[i] == 0) q.push(i);
    }

    while (!q.empty()) {
        int v = q.front();
        q.pop();

        for (int to: g[v]) {
            indeg[to]--;
    
            if (indeg[to] == 0) {
                q.push(to);
                dp[to] = max(dp[to], dp[v] + 1);
                up(ans, dp[to]);
            }
        }
    }
}

void solve() {
    cin >> n >> m;

    g.resize(n + 1);
    used.resize(n + 1, 0);
    dp.resize(n + 1, 0);

    for (int i = 1; i <= m; i++) {
        int u, v;
        cin >> u >> v;
        g[u].pb(v);
    }

    bfs();

    cout << ans;
}

signed main() {
    freopen("longpath.in", "r", stdin);
    freopen("longpath.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int T = 1;
    // cin >> T;
    while (T--) solve();
    return 0;
}