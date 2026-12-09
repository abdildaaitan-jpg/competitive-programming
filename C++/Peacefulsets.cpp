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

vector < vector < int >> dp(2001, vector < int > (2001, 0)), def(dp);

void solve() {
    int n;
    cin >> n;
    cout << def[n][n];
}

signed main() {
    freopen("peacefulsets.in", "r", stdin);
    freopen("peacefulsets.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);

    for (int i = 1; i <= 2000; i++) {
        int cur = 0;

        for (int j = 1; j <= 2000; j++) {
            if (i == j) { 
                dp[i][j] = 1;  def[i][j] = cur + 1;  cur++;
                pofik; 
            }
            
            if (i > j && j >= 2) {
                dp[i][j] = def[i - j][j / 2];
                cur += dp[i][j];
            } 

            def[i][j] = cur;
        }
    }
    
    int T = 1;
    // cin >> T;
    while (T--) solve();
    return 0;
}