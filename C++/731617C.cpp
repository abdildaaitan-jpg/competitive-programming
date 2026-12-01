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
    int n, m, k, t;
    cin >> n >> m >> k >> t;
    vector < vector < int >> tent(n + 1, vector < int > (m + 1)), pref(tent);
    map < int, pair < pair < int, int >, pair < int, int >>, greater < int >> mp;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> tent[i][j];

            pref[i][j] = ((i > 1) ? pref[i - 1][j] : 0) + 
                ((j > 1) ? pref[i][j - 1] : 0) -
                ((i > 1 && j > 1) ? pref[i - 1][j - 1] : 0) + tent[i][j];
        }
    }

    for (int i = 1; i <= n - k + 1; i++) {
        for (int j = 1; j <= m - k + 1; j++) {
            pair < pair < int, int >, pair < int, int >> x = {{i, j}, {i + k - 1, j + k - 1}};
            int sum = pref[x.se.fi][x.se.se] - 
                ((i > 1) ? pref[x.se.fi - k][x.se.se] : 0) -
                ((j > 1) ? pref[x.se.fi][x.se.se - k] : 0) +
                ((i > 1 && j > 1) ? pref[x.se.fi - k][x.se.se - k] : 0);
            
            mp[sum] = x;    
        }
    }

    int ans = 0, cnt = 0;
    for (auto [sum, pr]: mp) {
        // cout << sum << '\n' << pr.fi.fi << ' ' << pr.fi.se << '\n' << pr.se.fi << ' ' << pr.se.se << '\n';
        if (cnt == t) break;
        ans += sum; cnt++;
    }
    cout << ans;
    return;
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