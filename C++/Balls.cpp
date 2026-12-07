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

vector < int > dp(300001, maxn);
vector < int > pref(121, 0), npref(121, 0);

void solve() {
    int n;
    cin >> n;
    cout << dp[n] << '\n';

}

signed main() {
    // freopen("cowdance.in", "r", stdin);
    // freopen("cowdance.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);

    vector < int > conseq(121, 0);
    for (int i = 1; i <= 120; i++) conseq[i] = i;

    pref[1] = 1;
    for (int i = 2; i <= 120; i++) pref[i] = pref[i - 1] + conseq[i];
    
    npref[1] = 1;
    for (int i = 2; i <= 120; i++) npref[i] = npref[i - 1] + pref[i];

    dp[0] = 0;
    for (int i = 1; i <= 300000; i++) {
        for (int j = 1; j <= 120; j++) {
            if (i < npref[j]) break;
            dp[i] = min(dp[i], dp[i - npref[j]] + 1);
        }
    }

    int T = 1;
    cin >> T;
    while (T--) solve();
    return 0;
}