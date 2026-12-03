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

void solve() {
    vector < vector < int >> desk(8, vector < int > (8)), dp(desk);
    for (auto &i: desk) {
        for (auto &j: i) cin >> j;
    }
    for (int i = 7; i >= 0; i--) {
        for (int j = 0; j <= 7; j++) {
            if (i == 7 && j == 0) pofik;
            dp[i][j] = min({((j > 0) ? dp[i][j - 1] + desk[i][j] : maxn), 
                ((i < 7) ? dp[i + 1][j] + desk[i][j] : maxn),
                ((i < 7 && j > 0) ? dp[i + 1][j - 1] + desk[i][j] : maxn)});
        }
    }
    cout << dp[0][7];
}

signed main() {
    freopen("king2.in", "r", stdin);
    freopen("king2.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int T = 1;
    // cin >> T;
    while (T--) solve();
    return 0;
}