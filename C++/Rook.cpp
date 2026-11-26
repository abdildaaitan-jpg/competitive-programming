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

int ANS1 = -1, ANS2 = -1, ANS3 = -1, ANS4 = -1;

bool check(int n, int k, int B, deque < int > N, deque < int > M, vector < pair < int, int >> t) {

    if (!N.empty()) while (N[0] > n) N.ppf();
    if (!M.empty()) while (M[0] > n) M.ppf();
    
    for (int i = 1; i <= k; i++) {
        if (B < 0) return 0;
        if (t[i].fi > n) {
            if (N.empty()) return false;
            int sub = t[i].fi - N[0];
            N.ppf();
            B -= sub;
        }
        if (t[i].se > n) {
            if (M.empty()) return false;
            int sub = t[i].se - M[0];
            M.ppf();
            B -= sub;
        }
    }
    return (B >= 0);
}

void solve3(int n, int m, int k, int B, vector < pair < int, int >> t) {

    deque < int > N, M;
    vector < bool > nn(m + 1, 0), mm(n + 1, 0);

    int l = k, r = min(n, m);
    int x = maxn, y = maxn;
    
    for (int i = 1; i <= k; i++) {
        int cur = t[i].se;
        t[i].se = t[i].fi;
        t[i].fi = m - cur + 1;

        x = min(t[i].fi, x);
        y = min(t[i].se, y);
    } 

    if (x > 1) {
        x--;
        for (int i = 1; i <= k; i++) t[i].fi -= x;
    }
    if (y > 1) {
        y--;
        for (int i = 1; i <= k; i++) t[i].se -= y;
    }

    for (int i = 1; i <= k; i++) {
        nn[t[i].fi] = 1;
        mm[t[i].se] = 1;
    }

    for (int i = 1; i <= m; i++) {
        if (!nn[i]) N.pf(i);
    }
    
    for (int i = 1; i <= n; i++) {
        if (!mm[i]) M.pf(i);
    }
    
    while (l != r) {
        int mid = (l + r) / 2;
        if (check(mid, k, B, N, M, t)) {
            r = mid;
        }
        else {
            l = mid + 1;
        }
    }
    
    if (check(l, k, B, N, M, t)) ANS4 = l;
    
    return;
}

void solve2(int n, int m, int k, int B, vector < pair < int, int >> t) {
    
    deque < int > N, M;
    vector < bool > nn(m + 1, 0), mm(n + 1, 0);
    
    int l = k, r = min(n, m);
    int x = maxn, y = maxn;
    
    for (int i = 1; i <= k; i++) {
        int cur = t[i].fi;
        t[i].fi = t[i].se;
        t[i].se = n - cur + 1;

        x = min(t[i].fi, x);
        y = min(t[i].se, y);
    }

    if (x > 1) {
        x--;
        for (int i = 1; i <= k; i++) t[i].fi -= x;
    }
    if (y > 1) {
        y--;
        for (int i = 1; i <= k; i++) t[i].se -= y;
    }

    for (int i = 1; i <= k; i++) {
        nn[t[i].fi] = 1;
        mm[t[i].se] = 1;
    }

    for (int i = 1; i <= m; i++) {
        if (!nn[i]) N.pf(i);
    }
    
    for (int i = 1; i <= n; i++) {
        if (!mm[i]) M.pf(i);
    }
    
    while (l != r) {
        int mid = (l + r) / 2;
        if (check(mid, k, B, N, M, t)) {
            r = mid;
        }
        else {
            l = mid + 1;
        }
    }
    
    if (check(l, k, B, N, M, t)) ANS3 = l;

    return;
}

void solve1(int n, int m, int k, int B, vector < pair < int, int >> t) {
    
    deque < int > N, M;
    vector < bool > nn(n + 1, 0), mm(m + 1, 0);
    
    int l = k, r = min(n, m);
    int x = maxn, y = maxn;

    for (int i = 1; i <= k; i++) {
        t[i].fi = n - t[i].fi + 1;
        t[i].se = m - t[i].se + 1;

        x = min(t[i].fi, x);
        y = min(t[i].se, y);
    }

    if (x > 1) {
        x--;
        for (int i = 1; i <= k; i++) t[i].fi -= x;
    }
    if (y > 1) {
        y--;
        for (int i = 1; i <= k; i++) t[i].se -= y;
    }

    for (int i = 1; i <= k; i++) {
        nn[t[i].fi] = 1;
        mm[t[i].se] = 1;
    }

    for (int i = 1; i <= n; i++) {
        if (!nn[i]) N.pf(i);
    }
    
    for (int i = 1; i <= m; i++) {
        if (!mm[i]) M.pf(i);
    }

    while (l != r) {
        int mid = (l + r) / 2;
        if (check(mid, k, B, N, M, t)) {
            r = mid;
        }
        else {
            l = mid + 1;
        }
    }

    if (check(l, k, B, N, M, t)) ANS2 = l;

    return;
}

void solve() {
    int n, m, k, B;
    cin >> n >> m >> k >> B;

    vector < pair < int, int >> t;
    deque < int > N, M;
    
    int l = k, r = min(n, m);
    
    t.resize(k + 1);
    vector < bool > nn(n + 1, 0), mm(m + 1, 0);
    
    int x = maxn, y = maxn; 
    for (int i = 1; i <= k; i++) {
        cin >> t[i].fi >> t[i].se;
        x = min(t[i].fi, x);
        y = min(t[i].se, y);
    }

    if (x > 1) {
        x--;
        for (int i = 1; i <= k; i++) t[i].fi -= x;
    }
    if (y > 1) {
        y--;
        for (int i = 1; i <= k; i++) t[i].se -= y;
    }

    for (int i = 1; i <= k; i++) {
        nn[t[i].fi] = 1;
        mm[t[i].se] = 1;
    }  
    
    for (int i = 1; i <= n; i++) {
        if (!nn[i]) N.pf(i);
    }
    
    for (int i = 1; i <= m; i++) {
        if (!mm[i]) M.pf(i);
    }
    
    while (l != r) {
        int mid = (l + r) / 2;
        if (check(mid, k, B, N, M, t)) {
            r = mid;
        }
        else {
            l = mid + 1;
        }
    }
    
    if (check(l, k, B, N, M, t)) ANS1 = l;

    solve1(n, m, k, B, t);
    solve2(n, m, k, B, t);
    solve3(n, m, k, B, t);

    if (ANS1 == -1 && ANS2 == -1 && ANS3 == -1 && ANS4 == -1) {
        cout << -1;
    }
    else {
        if (ANS1 == -1) ANS1 = maxn;
        if (ANS2 == -1) ANS2 = maxn;
        if (ANS3 == -1) ANS3 = maxn;
        if (ANS4 == -1) ANS4 = maxn;
        cout << min({ANS1, ANS2, ANS3, ANS4});
        // cout << ANS1 << ' ' << ANS2 << ' ' << ANS3 << ' ' << ANS4; 
    }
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