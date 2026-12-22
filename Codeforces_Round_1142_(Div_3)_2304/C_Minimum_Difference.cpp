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

void solve() {
    ll n, s;
    cin >> n >> s;
    if (s < n * (n + 1) / 2) {
        cout << -1 << '\n';
        return;
    }

    ll rem = s - n * (n + 1) / 2;
    ll per = rem / n;
    ll extra = rem % n;
    vi a(n);
    for (int i = 0; i < n; ++i) {
        a[i] = i + 1 + per;
        if (i >= n - extra) {
            a[i]++;
        }
    }
    for (auto &x : a) {
        cout << x << " ";
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--)
        solve();
    return 0;
}