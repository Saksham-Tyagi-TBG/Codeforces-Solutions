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
    int removed = 0;

    if (n == 1) {
        cout << 0 << '\n';
        return;
    }

    sort(all(a));
    int l = 0;
    int r = 1;
    int cnt = 0;
    bool flag = false;

    for (r = 1; r < n; r++) {
        if (a[r] - a[r - 1] <= k) {
            continue;
        } else {
            flag = true;
            cnt = max(cnt, r - l);
            l = r;
        }
    }
    cnt = max(cnt, r - l);
    if (!flag) {
        cout << 0 << '\n';
        return;
    }

    removed = n - cnt;
    cout << removed << '\n';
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