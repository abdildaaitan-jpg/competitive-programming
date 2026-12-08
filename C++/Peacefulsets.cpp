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

vector < int > dp(2001, 1);

void solve() {
    int n;
    cin >> n;
    cout << dp[n] << '\n';
}

signed main() {
    freopen("peacefulsets.in", "r", stdin);
    freopen("peacefulsets.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    
    for (int i = 1; i <= 2000; i++) {
        for (int j = i * 3; j <= 2000; j++) {
            dp[j]++;
        }

        int l = 1, r = i - 1;
        while (l * 2 <= r) {
            for (int s = 4; s <= 1000; s *= 2)
            for (int j = r * (s - 1) + l; j <= 2000; j++) dp[j]++;
            l++; r--;
        }
    }
    
    int T = 1;
    // cin >> T;
    while (T--) solve();
    return 0;
}