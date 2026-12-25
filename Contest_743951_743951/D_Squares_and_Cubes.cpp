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

map<ll, bool> squares;
map<ll, bool> cubes;
map<ll, bool> sixth;

void solve() {
    ll n;
    cin >> n;

    ll sq = 0;
    ll cu = 0;
    ll si = 0;

    for (auto &p : squares) {
        if (p.first > n) {
            break;
        }
        sq++;
    }

    for (auto &p : cubes) {
        if (p.first > n) {
            break;
        }
        cu++;
    }

    for (auto &p : sixth) {
        if (p.first > n) {
            break;
        }
        si++;
    }
    ll ans = sq + cu - si;
    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    for (ll i = 1; i <= 100000; ++i) {
        squares[i * i] = true;
    }

    for (ll i = 1; i <= 1000; ++i) {
        cubes[i * i * i] = true;
    }

    for (ll i = 1; i <= 100; ++i) {
        sixth[i * i * i * i * i * i] = true;
    }

    while (t--)
        solve();
    return 0;
}