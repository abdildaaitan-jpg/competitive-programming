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
vector < int > color;
bool cycle = 0;
int cnt = 0;

void dfs(int s) {
    color[s] = 1;

    for (int to: g[s]) {
        if (color[to] == 0) {
            dfs(to);
        }
        else if (color[to] == 1) {
            cycle = 1;
        }
    }
    color[s] = 2;
    cnt++;
}

void solve() {
    int n; cin >> n;
    vector < int > v(n + 1);
    for (int i = 1; i <= n; i++) v[i] = i;

    g.resize(n + 1, vector < int > (1));

    while (true) {

        bool val1 = 1, val2 = 1;
        bool inc = 1, dec = 0;
        for (int i = 2; i <= n; i++) {
            if (inc && v[i] < v[i - 1]) { val1 = 0; break; } 
            if (dec && v[i] > v[i - 1]) { val1 = 0; break; }
            inc = !inc; dec = !dec; 
        }

        inc = 0; dec = 1;
        for (int i = 2; i <= n; i++) {
            if (inc && v[i] < v[i - 1]) { val2 = 0; break; }
            if (dec && v[i] > v[i - 1]) { val2 = 0; break; }
            inc = !inc; dec = !dec; 
        }

        if (val1 || val2) {
            for (int i = 1; i <= n; i++) {
                g[i][0] = v[i];
            }

            color.assign(n + 1, 0);
            cycle = 0; cnt = 0;

            dfs(1);

            if (cycle && cnt == n) break; 

        }
        next_permutation(v.begin() + 1, v.end());
    }
    for (int i = 1; i <= n; i++) cout << v[i] << ' ';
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