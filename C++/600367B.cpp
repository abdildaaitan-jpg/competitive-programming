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
    int n, s;
    cin >> n >> s;
    vector < int > a(n + 1);
    vector < pair < int, int >> b(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        b[i] = {a[i], i};
    }

    int ans = 0, ans1 = 0;
    sort(a.begin() + 1, a.end());
    sort(b.begin() + 1, b.end());

    int it = 0;
    for (int i = 1; i <= n; i++) {
        if (b[i].se == s) {
            it = i;
            break;  
        }
    }

    vector < int > aa(a);
    reverse(a.begin() + 1, a.begin() + it + 1);
    reverse(aa.begin() + it, aa.end());

    for (int i = 2; i <= n; i++) ans += abs(a[i] - a[i - 1]);
    for (int i = 2; i <= n; i++) ans1 += abs(aa[i] - aa[i - 1]);

    cout << min(ans, ans1);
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