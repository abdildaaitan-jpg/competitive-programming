#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
#define sz(v) ((int)v.size())
// #define int ll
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

int n, k;
vector < int > v, t;
map < int, int > mp;
vector < int > idx, cur;

void build(int n, int s, int e) {
    if (s == e) {
        if (mp.count(s)) t[n] += mp[s];
        idx[s] = n;
        return;
    }
    int mid = (s + e) / 2;
    
    build(n << 1, s, mid);
    build(n << 1 | 1, mid + 1, e);
    
    t[n] = t[n << 1] + t[n << 1 | 1];
}

int getIdx(int n, int s, int e, int i) {
    if (s == e) return n;
    int mid = (s + e) / 2;
    if (i <= mid) return getIdx(n << 1, s, mid, i);
    return getIdx(n << 1 | 1, mid + 1, e, i);
}

void upd(int n, int s, int e, int i, int x) {
    if (s == e) {
        t[n]--;
        t[idx[i + x]]++;
        return;
    }

    
    int mid = (s + e) / 2;
    if (i <= mid) upd(n << 1, s, mid, i, x);
    else upd(n << 1 | 1, mid + 1, e, i, x);
    t[n] = t[n << 1] + t[n << 1 | 1];
}

int get(int n, int s, int e, int l, int r) {
    if (s > r || e < l) return 0;
    if (s >= l && e <= r) return t[n];

    int mid = (s + e) / 2;
    return get(n << 1, s, mid, l, r) + get(n << 1 | 1, mid + 1, e, l, r);
}


void solve() {
    cin >> n >> k;
    v.resize(n + 1); t.resize(k * 4 + 5, 0);
    idx.resize(k + 1, 0); cur.resize(n + 1, 0);
    
    for (int i = 1; i <= n; i++) { 
        cin >> v[i]; 
        mp[v[i]]++;
        cur[i] = v[i]; 
    } 

    build(1, 1, k);

    int q; cin >> q;
    while (q--) {
        char x; cin >> x;
        if (x == 'G') {
            int l, r; cin >> l >> r;
            cout <<  get(1, 1, k, l, r) << '\n';
        }
        else {
            int i; cin >> i;
            if (x == 'R') {
                upd(1, 1, k, cur[i], 1);
                upd(1, 1, k, cur[i] + 1, 0);
                cur[i]++;
            }
            else {
                upd(1, 1, k, cur[i], -1);
                upd(1, 1, k, cur[i] - 1, 0);
                cur[i]--;
            }
        }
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