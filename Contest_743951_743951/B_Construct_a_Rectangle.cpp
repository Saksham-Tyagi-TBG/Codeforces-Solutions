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
    vi a(3);
    bool all_equal = false;
    bool two_equal1 = false;
    bool two_equal2 = false;
    for (auto &x : a) {
        cin >> x;
    }
    // logic: if all three equal then all three should be even
    // if two equal then the unequal should be even
    sort(all(a));

    if (a[0] == a[1] && a[0] == a[2]) {
        all_equal = true;
    }

    if (a[0] == a[1]) {
        two_equal1 = true;
    }
    if (a[1] == a[2]) {
        two_equal2 = true;
    }

    if (a[0] + a[1] == a[2]) {
        cout << "YES\n";
    } else {
        if (all_equal) {
            cout << ((a[0] & 1) ? "NO\n" : "YES\n");
        } else if (two_equal1 || two_equal2) {
            if (two_equal1) {
                cout << ((a[2] & 1) ? "NO\n" : "YES\n");
            } else {
                cout << ((a[0] & 1) ? "NO\n" : "YES\n");
            }
        } else {
            cout << "NO\n";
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