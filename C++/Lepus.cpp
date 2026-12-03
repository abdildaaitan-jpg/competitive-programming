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
    int n;
    string s;
    cin >> n >> s;

    vector < int > a(n), dp(n, -maxn);
    for (int i = 0; i < n; i++) {
        if (s[i] == '.') a[i] = 0;
        else if (s[i] == '"') a[i] = 1;
        else a[i] = -1; 
    }

    dp[0] = 0;
    for (int i = 1; i < n; i++) {
        dp[i] = max({dp[i - 1] + a[i], ((i > 2) ? dp[i - 3] + a[i] : -1), ((i > 4) ? dp[i - 5] + a[i] : -1)});
        if (a[i] == -1) dp[i] = -maxn;  
    }

    cout << ((dp[n - 1] < 0) ? -1 : dp[n - 1]);
}

signed main() {
    freopen("lepus.in", "r", stdin);
    freopen("lepus.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int T = 1;
    // cin >> T;
    while (T--) solve();
    return 0;
}