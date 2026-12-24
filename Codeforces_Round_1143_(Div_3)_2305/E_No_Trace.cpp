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

// Read vector
template <typename T> void read(vector<T> &a, int n) {
    a.resize(n);
    for (auto &x : a)
        cin >> x;
}

void solve() {
    ll n;
    cin >> n;
    ll a = 10000000000000000LL, b = -10000000000000000LL;
    ll ans = 0;

    map<pair<ll, ll>, ll> mp;
    mp[{a, b}] = 1;
    while (n--) {
        char oper;
        ll x;
        cin >> oper;
        if (oper == 'S') {
            ll temp = a;
            a = b;
            b = temp;
            mp[{a, b}]++;
        } else {
            cin >> x;
            a += x;
            b -= x;
            mp[{a, b}]++;
        }
    }

    for (auto &p : mp) {
        ll freq = p.second;
        ans += (freq) * (freq - 1) / 2;

        // cout << "{" << p.first.first << ", " << p.first.second << "}" <<
        // '\n'; cout << freq << '\n'; cout << '\n';
    }

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--)
        solve();
    return 0;
}