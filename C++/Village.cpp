#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
#define sz(v) ((int)v.size())
#define int ll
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

vector < vector < int >> g;
vector < bool > used;
int n, m;
int x, y;
bool valRoad = 0;
deque < int > path;

void dfs(int v) {
    used[v] = 1;
    if (v == y) { 
        valRoad = 1;
        return;
    }
    
    for (int to: g[v]) {
        if (!used[to]) {
            dfs(to);
            if (valRoad) break;
        }
    }

    if (valRoad) path.pf(v);
}

void solve() {
    cin >> n >> m;

    g.resize(n + 1); used.resize(n + 1, 0);

    for (int i = 1; i <= m; i++) {
        int u, v;
        cin >> u >> v;
        g[u].pb(v);
    }

    cin >> x >> y;

    dfs(x);

    if (valRoad) {
        cout << "We can do it\n";
        path.pb(y);
        for (int i = 0; i < path.size(); i++) {
            cout << path[i] << ' ';
            if (i < path.size() - 1) cout << "-> ";
        }
    }
    else {
        cout << "We can't do it((";
    }

}

signed main() {
    // freopen("cowdance.in", "r", stdin);
    // freopen("cowdance.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int T = 1;
    // cin >> T;
    while (T--) solve();
    return 0;
}