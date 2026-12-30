/*
========================================
           THE BINARY GHOST
            ~Saksham Tyagi
========================================
*/

#include <algorithm>
#include <bitset>
#include <cassert>
#include <cctype>
#include <climits>
#include <cmath>
#include <deque>
#include <functional>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <tuple>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vpii = vector<pii>;
using vpll = vector<pll>;

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define YES cout << "YES\n"
#define NO cout << "NO\n"

// Read vector
template <typename T> void read(vector<T> &a, int n) {
    a.resize(n);
    for (auto &x : a)
        cin >> x;
}

const ll mod = 1000000007;
vll fact(100005);

ll powMod(ll a, ll b) {
    ll ans = 1;
    while (b > 0) {
        if (b & 1)
            ans *= a;
        ans %= mod;
        a *= a;
        a %= mod;
        b /= 2;
    }
    return ans;
}

void solve() {
    int a, b, n;
    cin >> a >> b >> n;
    a = min(a, b);
    ll exp = fact[a];
    ll base = n;

    // cout << base << ' ' << exp << '\n';
    cout << powMod(base, exp) << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    fact[0] = 1;
    for (ll i = 1; i < 100005; i++) {
        fact[i] = (fact[i - 1] * i) % (mod - 1);
    }

    int t = 1;
    cin >> t;

    while (t--)
        solve();
    return 0;
}