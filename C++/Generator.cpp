#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
using namespace std;

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
long long rnd(long long l, long long r) {
    return uniform_int_distribution<long long>(l, r)(rng);
}

signed main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    vector < int > a = {4, 5, 10, 11, 20, 21, 2019, 2020, 12345, 123456};
    cout << a[rnd(0, a.size() - 1)];
    return 0;
}