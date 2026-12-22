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

int n, m, cur;
vector < int > v, t;

void build(int n, int s, int e) {
    if (s == e) {
        t[n] = v[s];
        return;
    }
    int mid = (s + e) / 2;
    build(n << 1, s, mid);
    build(n << 1 | 1, mid + 1, e);
    t[n] = max(t[n << 1], t[n << 1 | 1]);
}

void get(int n, int s, int e, int x) {
    if (x > t[n]) {
        cur = 0;
        return;
    }
    if (s == e) {
        t[n] -= x;
        cur = s;
        return;
    }

    int mid = (s + e) / 2;
    if (t[n << 1] >= x) get(n << 1, s, mid, x);
    else get(n << 1 | 1, mid + 1, e, x);

    t[n] = max(t[n << 1], t[n << 1 | 1]);
}

void solve() {
    cin >> n >> m; cur = 0;
    v.resize(n + 1); t.resize(n * 4);
    for (int i = 1; i <= n; i++) cin >> v[i];

    build(1, 1, n);

    while (m--) {
        int x; cin >> x;
        get(1, 1, n, x);
        cout << cur << ' ';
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