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
    int n, q;
    cin >> n >> q;
    vi a(n);
    vi t(q);
    read(a, n);
    // my logic is to find the initial position of the first 50 integers
    // then for each query, the queries position = 0 and rest added by 1
    map<int, int> mp;
    for (int i = 1; i <= 50; ++i) {
        if (count(all(a), i)) {
            for (int j = 0; j < n; ++j) {
                if (a[j] == i) {
                    mp[i] = j + 1;
                    break;
                }
            }
        }
    }

    for (auto &x : t) {
        cin >> x;
        cout << mp[x] << " ";
        int temp = mp[x];
        for (auto &p : mp) {
            if (p.first == x) {
                p.second = 1;
            } else if (p.second < temp) {
                p.second++;
            }
        }
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--)
        solve();
    return 0;
}