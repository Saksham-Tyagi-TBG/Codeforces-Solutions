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
    int n;
    cin >> n;
    vi a(n);

    for (auto &x : a) {
        cin >> x;
    }

    sort(all(a));
    if (n & 1) {
        if (a[0] == a[n - 1]) {
            cout << "Yes\n";
            return;
        }
        int c1 = upper_bound(all(a), a[0]) - lower_bound(all(a), a[0]);
        int c2 = upper_bound(all(a), a[n - 1]) - lower_bound(all(a), a[n - 1]);
        if (c1 + c2 != n) {
            cout << "No\n";
            return;
        }

        if (abs(c1 - c2) == 1) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    } else {
        if (a[0] == a[n / 2 - 1] && a[n / 2] == a[n - 1]) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }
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