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
    int n, k;
    cin >> n >> k;
    vi a(n);
    read(a, n);
    int ans = 0;
    int rem = n - k;
    int temp = 1;

    if (n == 1 || rem == 0) {
        cout << n << '\n';
        return;
    }

    for (int i = 1; i < n; ++i) {
        if (a[i] == a[i - 1]) {
            temp++;
        } else {
            ans += max(0, temp - rem);
            temp = 1;
        }
    }
    ans += max(0, temp - rem);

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